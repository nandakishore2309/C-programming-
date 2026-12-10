#include <stdio.h>

int main()
{
    int num, original, reverse = 0, digit;

    printf("Enter a 5-digit number: ");
    scanf("%d", &num);

    original = num;

    while (num != 0)
    {
        digit = num % 10;
        reverse = reverse * 10 + digit;
        num = num / 10;
    }

    printf("Reverse of the number = %d\n", reverse);

    if (original == reverse)
        printf("The number is a palindrome.\n");
    else
        printf("The number is not a palindrome.\n");

    return 0;
}

