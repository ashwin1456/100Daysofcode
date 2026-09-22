//Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format.


#include <stdio.h>

int main() {
    long total_seconds;
    int hours, minutes, seconds;

    
    printf("Enter time in seconds: ");

    
    if (scanf("%ld", &total_seconds) != 1 || total_seconds < 0) {
        printf("Invalid input. Please enter a non-negative integer.\n");
        return 1; 
    }

   
    hours = total_seconds / 3600;          
    minutes = (total_seconds % 3600);
    seconds = total_seconds % 60;           

    
    printf("Time: %02d:%02d:%02d\n", hours, minutes, seconds);

    return 0;
}
