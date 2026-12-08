#!/bin/bash

if (( $# < 2 )) 
then 
	echo "błąd: niewystarczająca ilość parametrów."
	exit 1



elif ! [ $1 -eq $1 ] 2> /dev/null
then
   echo "błąd: pierwszy argument musi być liczbą"
   exit 1
fi

count=0

nametest="^[A-Za-z]+[[:blank:]].*"
name=''
N=$1
shift
for user in $@
do
		
      
	
	count=$((count+1))
	name=`iconv -f ISO8859-2 -t UTF-8 </etc/passwd|grep -E $user:|cut -d: -f5`
	if ! [[ $name =~ $logintest ]]
	then
		echo "user$count -- podano nieistniejący login"
		continue
		fi
	echo "$user -- $name"
	last -$N|grep "$user "|cut -f1|tr -s ' ' '\t'|cut -f4,5,6,7,8,9|tr '\t' ' '|sed 's/^/\t/'
	
done
