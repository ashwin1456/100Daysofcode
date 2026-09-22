//Q7: Write a program to swap two numbers without using a third variable.

#include <stdio.h>

int main() {
    int a, b,x;
    printf("Enter two no.:");
    scanf("%d %d", &a, &b);

    a= a-b;
    b = a+b;
    a = b-a;

    printf("After swap: %d %d", a, b);

  
}
