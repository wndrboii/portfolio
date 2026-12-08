#!/bin/bash 

MDIR=~/.mojamaszyna

ILE=999
TTL=$ILE

NAPIS="RUN"

[ -d $MDIR ] || mkdir $MDIR

if [ -f $MDIR/pid ]
then
	echo "Maszyna zatrymana\"pid\"!"
	exit
else
	echo $$ >$MDIR/pid
fi

trap 'NAPIS=RUNOUT' SIGUSR1
trap 'NAPIS=RUNIN' SIGUSR2
trap 'NAPIS=RUNSPEED' $((RTMIN+1))
trap 'NAPIS=RUNKILL' $((RTMIN+4))
trap 'Zatrzymaj' TERM INT

function Zatrzymaj () {
	echo -e "Maszyna konczy"
        echo -e "Liczba cyklow: $(($ILE-$TTL))"
        rm -f $MDIR/pid
        exit
        }

while [ $TTL -gt 0 ]
    do
        for ((i=1;i<=6;i++))
                do
                        echo -ne "$NAPIS\t"
                        sleep 1
                done
        echo -ne "\r                                                                                \r"
        (( TTL-=1))
    done
Zatrzymaj
