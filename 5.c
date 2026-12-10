#include<stdio.h>
int main()
{
float sensor_value,threshold;
printf("Enter the sensor value\n");
scanf("%f",&sensor_value);
printf("Enter the threshold\n");
scanf("%f",&threshold);
if (threshold<sensor_value)
printf("Sensor value exceed threshold");
else 
printf("Sensor value do not exceed threshold");
return 0;
 }
 
 
