#!/bin/bash

if (( $# < 2))
then
	echo "BLED"
        exit 1
fi

k=$1
N=$2
Lista=`last -s -${N}days | awk '{print $1}' | head -n -2 | sort | awk '{tab[$1]++} END {for(i in tab) print i}'`
Licznik=0
LS=''
O=60

for Login in $Lista
	do
		Man=$(awk -F":" -v Kto=$Login '$1 == Kto {print $5}' /etc/passwd | iconv -f ISO8859-2 -t UTF-8)
		Time=`last -s -${N}days $Login | awk '{print $10}' | head -n -2 | tr -d '(' | tr -d ')' | tr -d 'in' | sed '/^$/d' | awk -F":" '{suma += $2 + 60 * $1} END {print suma}'`
		Min=$(last -s -${N}days $Login | awk '{print $10}'|tr -d ')'|awk -F":" '{Min=Min+$2}END{print Min}')
		Min=$(($Min % 60))
		Hour=$(( $Time/$O ))
		LS[$Licznik]="$Time;$Man;($Login);$Hour;$Min"
		Licznik=$(( Licznik + 1 ))
	done

  	 printf '%s\n' "${LS[@]}" | sort -g -r | head -${k} | awk -F";" '{print $2, $3, " --- ",$4":"$5}'
