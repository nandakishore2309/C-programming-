#include<stdio.h>
int main()
{
char str2[74],str1[74];
int i=0;
printf("Enter a string:\n");
fgets(str1,74,stdin);
while(str1[i]!='\0'&&str1[i]!='\n')
{
str2[i]=str1[i];
i++;
}
str2[i]='\0';
printf("copied string is %s",str2);
return 0;
}
