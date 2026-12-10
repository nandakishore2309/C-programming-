#include <stdio.h>

int main(void) {
    int i, j, a[100], c;
    int n;
    int *p = a; 

    printf("Enter number of terms: ");
    if (scanf("%d", &n) != 1 || n > 100 || n <= 0) {
        return 1;
    }

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) 
    {
        scanf("%d", p + i); 
    }

    
    for (i = 0; i < n - 1; i++) 
    {
        for (j = 0; j < n - 1 - i; j++) 
        {
            if (*(p + j) > *(p + j + 1)) 
            {
                c = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = c;
            }
        }
    }

    printf("SORTED ARRAY: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", *(p + i));
    }
    printf("\n");

    return 0;
}

