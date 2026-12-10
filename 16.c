#include<stdio.h>
int main()
{
int water_available,moisturelevel;
printf("Enter the soil moisture percentage \n");
scanf("%d",&moisturelevel);
printf("Is water available? (1 for YES, 0 for NO) \n");
scanf("%d",&water_available);
if (moisturelevel<40 && water_available==1)
printf("Irrigation should start");
else 
printf("Irrigation should not start");
return 0;
 }
 
 
