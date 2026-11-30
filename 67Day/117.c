#include <stdio.h>

int main() {
    int n, arr[100];
    int actualSum = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        actualSum += arr[i];
    }

    int expectedSum = n * (n + 1) / 2;

    printf("%d", expectedSum - actualSum);

    return 0;
}