#include<stdio.h>
int main()
{
int a,b,c=1;
for(a=1;a<=4;a++)
{
for(b=1;b<=4-a;b++)
{
printf(" ");
}
for(b=1;b<=a;b++)
{
printf("%d",c);
c++;
}
printf("\n");
}
return 0;
}
