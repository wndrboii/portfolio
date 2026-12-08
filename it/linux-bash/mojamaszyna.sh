#!/bin/bash
mojamaszyna=`cat ~/.mojamaszyna/pid` 
echo $mojamaszyna  
if [[ "$mojamaszyna" < "0" ]]; then
echo "blad" 
exit 1
fi

cat << END
   1 - Wyswietl napis 1
   2 - Wyswietl napis 2
   3 - Wyswietl napis 3
   4 - Wyswietl napis 4
   5 - Zatrzymaj dzialanie pilota
   6 - Wznow dzialanie pilota
   7 - Zakoncz prace pilota
   8 - Zakoncz prace maszyny
Wybor: 
END

while true
do

read WYBOR

if (($WYBOR == 1))
then
	kill -USR1 $mojamaszyna  
fi

if (($WYBOR == 2))
then
	kill -USR2 $mojamaszyna
fi

if (($WYBOR == 3))
then
	kill -$((RTMIN+1)) $mojamaszyna
fi

if (($WYBOR == 4))
then
	kill -$((RTMIN+4)) $mojamaszyna
fi

if (($WYBOR == 5))
then
	kill -SIGSTOP $mojamaszyna
fi

if (($WYBOR == 6))
then
	kill -SIGCONT $mojamaszyna
fi

if (($WYBOR == 7))
then
	kill -INT $mojamaszyna
fi

if (($WYBOR == 8))
then
	echo "Koniec dzialania"
	exit
fi

done
