#include <stdio.h>

enum Color {
    RED = 5,
    GREEN = 10,
    BLUE = 15
};

int main() {

    enum Color c1 = RED;
    enum Color c2 = GREEN;
    enum Color c3 = BLUE;

    printf("RED = %d\n", c1);
    printf("GREEN = %d\n", c2);
    printf("BLUE = %d\n", c3);

    return 0;
}