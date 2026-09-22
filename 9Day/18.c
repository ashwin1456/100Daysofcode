//Q18: Write a program that accepts a percentage (0-100) and assigns a grade based on the following criteria:&#x20;
//90-100: Grade A&#x20;
//80-89: Grade B&#x20;
//70-79: Grade C&#x20;
//60-69: Grade D&#x20;
//below 60: Grade F.


#include <stdio.h>

int main() {
    float percentage;

    scanf("%f", &percentage);

    if (percentage < 0 || percentage > 100) {
        printf("Invalid percentage");
    }
    else if (percentage >= 90) {
        printf("Grade A");
    }
    else if (percentage >= 80) {
        printf("Grade B");
    }
    else if (percentage >= 70) {
        printf("Grade C");
    }
    else if (percentage >= 60) {
        printf("Grade D");
    }
    else {
        printf("Grade F");
    }

    
}