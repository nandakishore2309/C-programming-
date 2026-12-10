#include<stdio.h>
int main()
{
int N,i=1,product;
printf("Enter N to get multiplicative table\n");
scanf("%d",&N);
do
{
product=N*i;
printf("N*%d=%d \n",i,product);
i++;
}while(i<=10);
return 0;
}
