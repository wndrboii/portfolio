 #!/bin/bash

echo "WYBOR:"
echo "JEDEN - ilosc logowan"
echo "DWA - ile pozostalo dni"

read -s -n 1 WYBORKA

function JEDEN
{
echo
echo -e "Podaj ilosc osob:"
read K
echo
echo "Podaj ilosc dni:"
read N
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
}
function DWA
{
 echo
 echo -e "Podaj date"
 read -n 10 DATA
     echo 
     Today=$(date +%s)
     Day=$(date +%s -d $DATA 2>/dev/null || echo "ERROR")
      if [[ $Day != "ERROR" ]]
      then
	     echo
    ile=$(( $Day-$Today ))
    Dni=$(( $ile/(3600*24) + 1 ))
    echo
     echo -e "Zostalo $Dni dni do $DATA"
     fi 
    
}
case $WYBORKA in
   "1")JEDEN;;
   "2")DWA;;
   *)echo "BLED"
esac
