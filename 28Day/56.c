//Q56: Read and print elements of a one-dimensional array.

/*
Sample Test Cases:
Input 1:
3
10 20 30
Output 1:
10 20 30

Input 2:
5
1 2 3 4 5
Output 2:
1 2 3 4 5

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
 printf("%d %d %d %d",arr[0],arr[1],arr[2],arr[3]); //we can use loop 
}
