//Q59: Count even and odd numbers in an array.

/*
Sample Test Cases:
Input 1:
6
1 2 3 4 5 6
Output 1:
Even=3, Odd=3

Input 2:
4
2 4 6 8
Output 2:
Even=4, Odd=0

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
 for(i=0;i<4;i++){
    
    if(arr[0]%2==0){
    printf("Even:%d",arr[i]);
    }
     else{
        printf("Odd:%d",arr[i]);

    }
 }
}
