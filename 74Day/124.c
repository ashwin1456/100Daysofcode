#include <stdio.h>

int main() {
    FILE *source, *destination;
    char sourceName[50], destinationName[50];
    char ch;

    printf("Enter source filename: ");
    scanf("%49s", sourceName);

    printf("Enter destination filename: ");
    scanf("%49s", destinationName);

    source = fopen(sourceName, "r");

    if (source == NULL) {
        printf("Source file not found");
        return 1;
    }

    destination = fopen(destinationName, "w");

    if (destination == NULL) {
        printf("Cannot create destination file");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, destination);
    }

    fclose(source);
    fclose(destination);

    printf("File copied successfully");

    return 0;
}

