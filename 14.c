#include<stdio.h>
int main()
{
int num,bit;
printf("Enter a number\n");
scanf("%d",&num);
printf("Enter bit position \n");
scanf("%d",&bit);
if(num&(1<<bit))
printf("BIT ON");
else
printf("Bit off");
return 0;
 }
 
