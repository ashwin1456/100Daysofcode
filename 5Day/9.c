//Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.



#include<stdio.h>
int main ()
{
    int p,r,t;
    float a,s,c;


    printf("Principal = ");
    scanf( "%d",&p);
    printf("Rate = ");
    scanf( "%d",&r);
    printf("Time = ");
    scanf( "%d",&t);

    s = (p*r*t)/100;
    a = p * pow((1+r/100),t);
    c= a-p;
    printf("Simple Intrest = %.2f Compound Intrest=%2f", s,c);
}    