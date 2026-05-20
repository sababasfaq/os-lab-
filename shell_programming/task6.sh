# task6.sh 
read -p "Enter the value of N :" N
#or ((i=1;i<=N;i++));
#do 
#echo number: $i
#done


i=1
while [ $i -le $N ];
do
echo number: $i
i=$((i+1))
done