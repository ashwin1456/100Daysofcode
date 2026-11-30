//Q67: Insert an element in an array at a given position.

/*
Sample Test Cases:
Input 1:
4
10 20 30 40
2 15
Output 1:
10 20 15 30 40

*/

#include <stdio.h>

int main() {
    int n, a[100];
    int value, position;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &value);
    scanf("%d", &position);

    if (position < 0 || position > n) {
        printf("Invalid position");
        return 0;
    }

    for (int i = n; i > position; i--) {
        a[i] = a[i - 1];
    }

    a[position] = value;
    n++;

    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}