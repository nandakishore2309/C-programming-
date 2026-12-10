#include <stdio.h>

int main() {
    int n, i, j, a;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i++) {
        a = 1;  // Assume the number is prime

        for (j = 2; j < i; j++) {
            if (i % j == 0) {
                a = 0;  // Number is not prime
                break;
            }
        }

        if (a == 1) {
            printf("%d ", i);
        }
    }

    return 0;
}

