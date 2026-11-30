

#include <stdio.h>

int main() {
    char str[200];
    int maxStart = 0, maxLength = 0;
    int start = 0, length = 0;

    fgets(str, sizeof(str), stdin);

    for (int i = 0; ; i++) {

        if (str[i] != ' ' &&
            str[i] != '\n' &&
            str[i] != '\0') {

            length++;
        }
        else {

            if (length > maxLength) {
                maxLength = length;
                maxStart = start;
            }

            length = 0;
            start = i + 1;

            if (str[i] == '\0')
                break;
        }
    }

    for (int i = maxStart;
         i < maxStart + maxLength;
         i++) {

        printf("%c", str[i]);
    }

    return 0;
}