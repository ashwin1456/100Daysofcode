//Q21: Write a program to display the month name and number of days using switch-case for a given month number.

#include <stdio.h>
int main() {
   int month ;
   printf("Enter a month no. btw 1-12:");
   scanf("%d",&month);
   switch (month){
        case 1:
         printf(" January");
         printf("Days=31");
        break;


        case 2:
        printf(" Febraury");
        printf("Days=28");
        break;
    

        case 3:
        printf("March");
        printf("Days=31");
        break;

        case 4:
        printf(" April");
        printf("Days=30");
        break;

        case 5:
        printf(" May,");
        printf("Days=31");
        break;

        case 6:
        printf(" June,");
        printf("Days=30");
        break;

        case 7:
        printf("July,");
        printf("Days=31");
        break;

        case 8:
        printf("August, ");
        printf("Days=31");
        break;

        case 9:
        printf(" September,");
        printf("Days=30");
        break;

        case 10:
        printf(" October,");
        printf("Days=31");
        break;

        case 11:
        printf(" November,");
        printf("Days=30");
        break;

        case 12:
        printf("December,");
        printf("Days=31");
        break;

        default:
        printf("Invalid no.");
   }
}