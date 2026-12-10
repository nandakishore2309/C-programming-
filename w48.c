#include <stdio.h>

int main()
{
    int i = 0;

    printf("ASCII Values and Equivalent Characters\n");
    while (i <= 255)
    {
        printf("%d = %c\n", i, i);
        i=i+1;
    }

    return 0;
}

