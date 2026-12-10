 #include<stdio.h>
int main()
{
int a;
printf("enter the purchased item\nChicken biriyani\nPizza\nBurger\nVeg biriyani\nMilshake\n");
printf("--------------------------------------------------- BILL------------------------------------- \n");
scanf ("%d",&a);
switch(a)
{
case 1:
printf("Chicken biriyani $100\n");
break;
case 2:
printf("Pizza $70");
break;
case 3:
printf("Burger $50");
break;
case 4:
printf("Veg biriyani $90");
break;
case 5:
printf("Milshake $30");
break;
default:
printf("INVALID");
}
return 0;
}

