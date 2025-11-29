#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int marks[n], total = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    float average = (float)total / n;

    printf("Total Marks = %d\n", total);
    printf("Average Marks = %.2f\n", average);

    return 0;
}

