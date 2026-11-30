



#include <stdio.h>

int main() {
    int a[10][10];
    int rows, cols;
    int symmetric = 1;

    scanf("%d %d", &rows, &cols);

    if (rows != cols) {
        printf("False");
        return 0;
    }

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {

            if (a[i][j] != a[j][i]) {
                symmetric = 0;
                break;
            }
        }

        if (symmetric == 0)
            break;
    }

    if (symmetric)
        printf("True");
    else
        printf("False");

    return 0;
}