#include <stdio.h>

int main() {
    int n, arr[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < n; i++) {

        int product = 1;

        for (int j = 0; j < n; j++) {

            if (i != j)
                product *= arr[j];
        }

        printf("%d ", product);
    }

    return 0;
}