#include <stdio.h>

int main() {
    int n, i, isPrime = 1;

    scanf("%d", &n);

    if (n <= 1)
        isPrime = 0;
    else {
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime)
        printf("Prime Number\n");
    else
        printf("Not Prime\n");

    if (n % 2 == 0)
        printf("Even Number");
    else
        printf("Odd Number");

    return 0;
}

