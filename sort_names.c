#include<stdio.h>
#include<string.h>
int main()
{
 char names[74][74];
 char temp[74];
 int i,j,n;
 printf("Enter number of names:\n");
 scanf("%d",&n);
 printf("Enter %d names:\n",n);
 for(i=0;i<n;i++)
 {
   scanf("%s",names[i]);
 }
 for(i=0;i<n;i++)
 {
  for(j=i+1;j<n;j++)
  {
   if(strcmp(names[i],names[j])>0)
    {
     strcpy(temp,names[i]);
     strcpy(names[i],names[j]);
     strcpy(names[j],temp);
    }
  }
 }
printf("Names in order:\n");
 for(i=0;i<n;i++)
 {
   printf("%s\n",names[i]);
 }

return 0;
}

