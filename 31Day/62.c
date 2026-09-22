//Q62: Reverse an array without taking extra space.

/*
Sample Test Cases:
Input 1:
4
1 2 3 4
Output 1:
4 3 2 1

*/

#include<stdio.h>
int main ()
{
    int arr[4];
    int i;
    for(i=0;i<4;i++){
         printf("Enter element:");
         scanf("%d",&arr[i]);
    }
 for(i=3;i>=0;i--){
    printf("%d",arr[i]);
 }
}
