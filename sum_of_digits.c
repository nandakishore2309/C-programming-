#include<stdio.h>
 int main(void)
 { 
    int a, b=0,*p;
    p=&a;
    printf("Enter a number:");
    scanf("%d",p);
    while(*p>0)
    {
       b+=*p%10;
      *p=*p/10;
    } 
    printf("sum of digits=%d",b);
    return 0;
 }
