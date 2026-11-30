
//Q69: Find the second largest element in an array.

/*
Sample Test Cases:
Input 1:
5
10 20 30 40 50
Output 1:
40

*/

#include <stdio.h>
#include <limits.h>

int main() {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int largest = INT_MIN;
    int second = INT_MIN;

    for (int i = 0; i < n; i++) {

        if (a[i] > largest) {

            second = largest;
            largest = a[i];
        }

        else if (a[i] > second && a[i] != largest) {

            second = a[i];
        }
    }

    if (second == INT_MIN)
        printf("No second largest element");
    else
        printf("%d", second);

    return 0;
}