#!/bin/bash

if (( $# < 2))
then
	echo "ERROR"
        exit 1
fi

K=$1
N=$2
echo "--------------------------------------"
echo "Imie Nazwisko (login) -- ilosc logowan"
echo "--------------------------------------"
Uzytkownik=`last -s -${N}days | awk '{print $1}' | head -n -2 | sort | awk '{tab[$1]++}END{for (i in tab){print tab[i],i}}' | sort -g -r | head -${K}`

for Login in $Uzytkownik

do
  Osoba=$(awk -F":" -v Kto=$Login '$1 == Kto {print $5}' /etc/passwd | iconv -f ISO8859-2 -t UTF-8)
  ile=`last -s -${N}days $Login | head -n -2 | wc -l`
  if [ "$Osoba" != "" ]
 then
     echo "$Osoba($Login) -- $ile"
     fi

done
