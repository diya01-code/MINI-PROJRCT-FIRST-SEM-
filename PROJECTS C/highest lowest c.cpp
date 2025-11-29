#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int marks[n];
    for(int i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    int max = marks[0];
    int min = marks[0];

    for(int i = 1; i < n; i++) {
        if(marks[i] > max) max = marks[i];
        if(marks[i] < min) min = marks[i];
    }

    printf("Highest = %d\n", max);
    printf("Lowest = %d", min);

    return 0;
}

