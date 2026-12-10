#include <stdio.h>

int main() 
{
int a,b,num=1;
for (a=1; a<=5 ; a++) 
{ 
for (b = 1; b<= 5-a; b++)
{
printf(" ");
}
for (b = 1; b <= a; b++) 
{
printf("%d ",num);
num++;
}
printf("\n");
}
return 0;
}

