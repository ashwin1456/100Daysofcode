#include <stdio.h>

int main() {
    char str[200];
    int newSentence = 1;

    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {

        if (newSentence &&
            str[i] >= 'a' && str[i] <= 'z') {

            str[i] = str[i] - 32;
            newSentence = 0;
        }

        else if (newSentence &&
                 str[i] >= 'A' && str[i] <= 'Z') {

            newSentence = 0;
        }

        else if (!newSentence &&
                 str[i] >= 'A' && str[i] <= 'Z') {

            str[i] = str[i] + 32;
        }

        if (str[i] == '.' ||
            str[i] == '!' ||
            str[i] == '?') {

            newSentence = 1;
        }
    }

    printf("%s", str);

    return 0;
}