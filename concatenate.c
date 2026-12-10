#include<stdio.h>
int main()
{
char str2[74],str1[174];
int i=0,j=0;
printf("Enter a string:\n");
fgets(str1,174,stdin);
printf("Enter a string:\n");
fgets(str2,74,stdin);
while(str1[i]!='\0'&&str1[i]!='\n')
{
i++;
}
while(str2[j]!='\0'&&str2[j]!='\n')
{
str1[i]=str2[j];
j++;
i++;
}
str1[i]='\0';
printf("concatenated string is %s",str1);
return 0;
}
