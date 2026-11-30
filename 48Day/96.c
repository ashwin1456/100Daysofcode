


#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int start = 0;

    fgets(str, sizeof(str), stdin);

    int n = strlen(str);

    for (int i = 0; i <= n; i++) {

        if (str[i] == ' ' ||
            str[i] == '\n' ||
            str[i] == '\0') {

            for (int j = i - 1; j >= start; j--) {
                printf("%c", str[j]);
            }

            if (str[i] == ' ')
                printf(" ");

            start = i + 1;
        }
    }

    return 0;
}