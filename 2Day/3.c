//Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.

 #include<stdio.h>
int main ()
{
    int l,b,a,p;
    printf("Enter two numbers:");
    scanf("%d %d", &l, &b);
    p = 2*(l+b);
    a = l*b;
    printf("Perimeter= %d Area= %d", p,a);

}