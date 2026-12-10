#include <stdio.h>

int main() 
{
int a,b,num;
for (a=1; a<=5 ; a++) 
{ num=1;
for (b = 1; b<= 5-a; b++)
{
printf(" ");
}
for (b = 1; b <= a; b++) 
{
printf("%d ",num);
num = num *(a - b)/b;
}
printf("\n");
}
return 0;
}

