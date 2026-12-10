#include<stdio.h>
int main()
{
int light_level,motion;
printf("Enter motion status (1 for YES, 0 for NO) \n");
scanf("%d",&motion);
printf("Enter ambient light status (1 for YES, 0 for NO) \n");
scanf("%d",&light_level);
if (motion==1 && light_level==1)
printf("ON LIGHTS");
else 
printf("OFF LIGHTS");
return 0;
 }
 
