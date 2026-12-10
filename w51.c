#include<stdio.h>
int main()
{
int n,sum;
printf("Enter a positive number n");
scanf("%d",&n);
sum=(n*(n+1)*(2*n+1))/6;
printf("Summation of series:%d",sum);
return 0;
}
