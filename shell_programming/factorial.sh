# factorial.sh

read -p "Enter a Positive number : " n

if [ $n -lt  0 ]; then 
	echo Error 
else
	fact=1
	for(( i=n ; i>0 ; i--)); do
		fact=$((fact * i))
	done
fi 

echo $fact