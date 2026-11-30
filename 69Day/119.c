#include <stdio.h>

int main() {
    int n, arr[100];
    int freq[1000] = {0};

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < n; i++) {

        if (freq[arr[i]] == 1) {
            printf("%d", arr[i]);
            return 0;
        }

        freq[arr[i]]++;
    }

    return 0;
}