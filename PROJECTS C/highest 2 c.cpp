#include <stdio.h>

int main() {
    int marks[5][3];
    int i, j;
    int maxMath = 0, maxPhy = 0, maxCS = 0;

    
    for(i = 0; i < 5; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &marks[i][j]);
        }
    }

    
    for(i = 0; i < 5; i++) {
        if(marks[i][0] > maxMath)
            maxMath = marks[i][0];

        if(marks[i][1] > maxPhy)
            maxPhy = marks[i][1];

        if(marks[i][2] > maxCS)
            maxCS = marks[i][2];
    }

    printf("Highest marks in Mathematics: %d\n", maxMath);
    printf("Highest marks in Physics: %d\n", maxPhy);
    printf("Highest marks in Computer Science: %d\n", maxCS);

    return 0;
}

