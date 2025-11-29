#include <stdio.h>

int main() {
    int n, pos, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter position to delete (1-%d): ", n);
    scanf("%d", &pos);

    if(pos < 1 || pos > n)
        printf("Invalid position!");
    else {
        for(i = pos - 1; i < n - 1; i++)
            a[i] = a[i + 1];
        n--;  // reduce size

        printf("Array after deletion:\n");
        for(i = 0; i < n; i++)
            printf("%d ", a[i]);
    }

    return 0;
}

