//Q5: Write a program to convert temperature from Celsius to Fahrenheit.


 #include<stdio.h>
int main ()
{
    int a,b;
    printf("Enter temperature in celcius:");
    scanf("%d", &a);

    b = a*9/5 + 32;

    printf("Fahrenheit = %d",b);
}