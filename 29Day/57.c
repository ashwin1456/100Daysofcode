//Q57: Find the sum of array elements.

/*
Sample Test Cases:
Input 1:
4
2 4 6 8
Output 1:
20

Input 2:
3
1 1 1
Output 2:
3

*/
#include<stdio.h>
int main ()
{
    int arr[4];
    int i,s=0;
    for(i=0;i<4;i++){
         printf("Enter element:");
         scanf("%d",&arr[i]);
    }
   for(i=0;i<=3;i++){
     s=s+arr[i];
    printf("%d ", arr[i]);
   } 
   printf("\n");
 printf("Sum = %d",s);
}

