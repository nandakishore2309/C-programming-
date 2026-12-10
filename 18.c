#include<stdio.h>
int main() 
{
    int signal;

    printf("Enter traffic signal (1-Red, 2-Yellow, 3-Green): ");
    scanf("%d", &signal);

    (signal == 1) ? printf("STOP - Red Light\n") :
    (signal == 2) ? printf("WAIT - Yellow Light\n") :
    (signal == 3) ? printf("GO - Green Light\n") :
                    printf("Invalid Signal\n");

    return 0;
}


