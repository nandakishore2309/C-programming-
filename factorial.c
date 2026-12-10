#include<stdio.h>
 int main()
 {
   int i, n, fact=1, *p;
   p=&n;
   printf("Enter a number:");
   scanf("%d",p);
   for( i=1;i<=*p;i++)
   {
      fact=fact*i;
   } 
   printf("Factorial= %d",fact);
   return 0;
 }
