#include<stdio.h>
int main()
{
float battery_voltage,safe_limit;
printf("Enter the battery voltage\n");
scanf("%f",&battery_voltage);
printf("Enter the safe limit\n");
scanf("%f",&safe_limit);
if (battery_voltage<=safe_limit)
printf("Battery voltage is safe");
else 
printf("Battery voltage is unsafe");
return 0;
 }
 
 
