#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int maxLength = 0;

    scanf("%99s", str);

    int n = strlen(str);

    for (int i = 0; i < n; i++) {

        int visited[256] = {0};
        int length = 0;

        for (int j = i; j < n; j++) {

            if (visited[(unsigned char)str[j]] == 1)
                break;

            visited[(unsigned char)str[j]] = 1;
            length++;
        }

        if (length > maxLength)
            maxLength = length;
    }

    printf("%d", maxLength);

    return 0;
}