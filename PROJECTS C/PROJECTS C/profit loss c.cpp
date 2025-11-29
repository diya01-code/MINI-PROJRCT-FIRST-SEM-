#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    int i, profit = 0, loss = 0;

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if(arr[i] > 0)
            profit += arr[i];
        else
            loss += -arr[i];   // convert negative to positive
    }

    int net = profit - loss;

    printf("Total Profit: %d\n", profit);
    printf("Total Loss: %d\n", loss);
    printf("Net Balance: %d\n", net);

    return 0;
}

