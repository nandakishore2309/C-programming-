#include<stdio.h>
int main()
{
int a[10],i,c,n,temp,d;
printf("Enter array elements\n");
for(i=0;i<10;i++)
scanf("%d",&a[i]);
printf("1.Ascending\n2.Descending\nEnter your choice:\n");
scanf("%d",&d);
switch(d)
{
  case 1:
  for(i=0;i<9;i++)
  {
   for(c=i+1;c<10;c++)
   {
//if((d==1&&a[i]>a[c])||(d==2&&a[i]<a[c]))
    if(a[i]>a[c])
    {
     temp=a[i];
     a[i]=a[c];
     a[c]=temp;
    }
   }
  }
printf("Array sorted\n");
for(i=0;i<10;i++)
 {
  printf("%d\n",a[i]);
 }
case 2:
  for(i=0;i<9;i++)
{
for(c=i+1;c<10;c++)
{
//if((d==1&&a[i]>a[c])||(d==2&&a[i]<a[c]))
if(a[i]<a[c])
{
temp=a[i];
a[i]=a[c];
a[c]=temp;
}
}
}
printf("Array sorted\n");
for(i=0;i<10;i++)
{printf("%d\n",a[i]);
}


