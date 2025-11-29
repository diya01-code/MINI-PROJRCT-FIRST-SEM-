#include <stdio.h>

int main() {
    int n, i, x;
    int pos = 0, neg = 0, zero = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &x);
        if(x > 0)
            pos++;
        else if(x < 0)
            neg++;
        else
            zero++;
    }

    printf("Positive = %d\n", pos);
    printf("Negative = %d\n", neg);
    printf("Zero = %d\n", zero);

    return 0;
}

