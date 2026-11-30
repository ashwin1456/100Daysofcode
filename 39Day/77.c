


#include <stdio.h>

int main() {
    int a[10][10];
    int rows, cols;

    scanf("%d %d", &rows, &cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    int n = rows < cols ? rows : cols;

    for (int i = 0; i < n; i++) {

        for (int j = i + 1; j < n; j++) {

            if (a[i][i] == a[j][j]) {
                printf("False");
                return 0;
            }
        }
    }

    printf("True");

    return 0;
}