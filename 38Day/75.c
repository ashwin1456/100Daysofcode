



#include <stdio.h>

int main() {
    int a[10][10], b[10][10], c[10][10];
    int rows, cols;

    scanf("%d %d", &rows, &cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &b[i][j]);

    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {

            c[i][j] = a[i][j] + b[i][j];

            printf("%d ", c[i][j]);
        }

        printf("\n");
    }

    return 0;
}