#include<stdio.h>
 int main(void)
 { 
    int a=0, b=1, c, n, i, *p, *q;
    p=&a;
    q=&b;
    printf("Enter  number of terms:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
       printf("%d",*p);
       c= *p + *q;
       *p= *q;
       *q = c;
    } 
    return 0;
 }
