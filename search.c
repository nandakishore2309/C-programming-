#include<stdio.h>
int main()
{
int a[10],i,c,d=0;
printf("Enter array elements\n");
for(i=0;i<10;i++)
scanf("%d",&a[i]);
printf("Input a element to search\n");
scanf("%d",&c);
for(i=0;i<10;i++)
{
if(c==a[i])
{
d=1;
break;
}
}
if(d==1)
{printf("Item found : %d\n",i);}
else
{
printf("Item not found in the array\n");
}
}

