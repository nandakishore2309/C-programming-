#include<stdio.h>
int main()
{
    int age,gender,location,health;
    
        printf("\n Enter age\n");
        scanf("%d",&age);
        printf("enter gender ( 1 for male , 0 for female)\n");
         scanf("%d",&gender);
        printf("enter health status (1 for good , 0 for poor)\n");
         scanf("%d",&health);
        printf("enter location of the person( 1 for city, 0 for village)\n");
         scanf("%d",&location);
         if(health==1 &&
            case 1:
                printf("Your balance is: %.2f\n", balance);
                break;

            case 2:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);

                if (amount > 0) {
                    balance += amount;
                    printf("Amount deposited successfully.\n");
                    printf("New balance: %.2f\n", balance);
                } else {
                    printf("Invalid amount.\n");
                }
                break;

            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);

                if (amount <= 0) {
                    printf("Invalid amount.\n");
                } else if (amount > balance) {
                    printf("Insufficient balance.\n");
                } else {
                    balance -= amount;
                    printf("Please collect your cash.\n");
                    printf("Remaining balance: %.2f\n", balance);
                }
                break;

            case 4:
                printf("Thank you for using the ATM!\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
    } 
}
    
