#include<stdio.h>
int main()
{
float available,safety;
printf("Is the power available ?(1 for Yes, 0 for No)\n");
scanf("%f",&available);
printf("Enter safety status (1 for safe, 0 for unsafe) 2\n");
scanf("%f",&safety);
if (available && safety)
printf("Machine can start");
else 
printf("Machine cannot start");
return 0;
 }
 
 
