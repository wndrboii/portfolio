#!/bin/bash
cd
if (( $# < 1 )) 
    then
        echo "Brak parametrów! Koniec działania."
        exit 1
fi
sum=0
me="$USER"
for Katalog in $@   
    do
        if [ -d "$Katalog" ]
	then
		    
		    Pliki=`ls $Katalog` 2> /dev/null
		    cd $Katalog
		    for nazwa in $Pliki

		    do
			    owner=`ls -la $nazwa|cut -d " " -f3`
			    if [ -f "$nazwa" ] && [ $me == $owner ]
			    then
				    bytes=`wc -c $nazwa|cut -d " " -f1`
				    sum=$(( sum+$bytes ))
			    fi
			
		
			done

		#	echo "rozmiar=$sum"
                     
		else
	
                echo "$Katalog nie jest katalogiem"
        fi
	cd
    done
echo "suma rozmiarow plikow w podanych katalogach wynosi $sum"
	
		



