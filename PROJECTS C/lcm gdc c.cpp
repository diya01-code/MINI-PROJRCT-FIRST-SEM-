#include <stdio.h>

int main() {
    int a, b, x, y, gcd, lcm;

    scanf("%d %d", &a, &b);
    
    x = a;
    y = b;

    // Find GCD using Euclid's algorithm
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }
    gcd = x;

    // Calculate LCM
    lcm = (a * b) / gcd;

    printf("GCD = %d\n", gcd);
    printf("LCM = %d\n", lcm);

    return 0;
}

