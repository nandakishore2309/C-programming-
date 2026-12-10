#include<stdio.h>
int main()
{
int num,bit;
printf("Enter the number\n");
scanf("%d",&num);
printf("Enter bit position \n");
scanf("%d",&bit);
printf("After setting bit:%d\n",1<<bit);
printf("After claering bit:%d\n",1>>bit);
return 0;
 }
 
