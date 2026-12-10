#include<stdio.h>
int main()
{
char str[74],str1[74];
int i=0;
printf("Enter a string:\n");
fgets(str,sizeof(str),stdin);
while(str[i]!='\0'&&str[i]!='\n')
i++;
printf("Length of the string=%d",i);
return 0;
}
