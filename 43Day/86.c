


#include <stdio.h>

int main() {
    char str[100];
    int length = 0;

    scanf("%99s", str);

    while (str[length] != '\0')
        length++;

    for (int i = 0; i < length / 2; i++) {

        if (str[i] != str[length - 1 - i]) {
            printf("Not palindrome");
            return 0;
        }
    }

    printf("Palindrome");

    return 0;
}