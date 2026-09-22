//Q2: Write a program to input two numbers and display their sum, difference, product, and quotient.

 #include<stdio.h>
int main ()
{
    int a,b,s,d,p,q;
    printf("Enter two numbers:");
    scanf("%d %d", &a, &b);
    s = a+b;
    d = a-b;
    p = a*b;
    q = a/b;
    printf("Sum = %d Differ= %d Product =%d  Quotient =%d",s,d,p,q);

}