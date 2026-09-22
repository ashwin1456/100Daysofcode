//Q63: Merge two arrays.

/*
Sample Test Cases:
Input 1:
3
1 2 3
2
4 5
Output 1:
1 2 3 4 5

*/

#include<stdio.h>
int main ()
{
    int arr[4];
    int i,n;
    for(i=0;i<4;i++){
         printf("Enter element:");
         scanf("%d",&arr[i]);
    }
 for(i=0;i<=3;i++){
    printf("%d ",arr[i]);
 }
  printf("\n");


  int ar[2];
    for(i=0;i<4;i++){
         printf("Enter element:");
         scanf("%d",&arr[i]);
    }
 for(i=0;i<=3;i++){
    printf("%d ",arr[i]);  /// NOT DONE YET
 }
 printf("\n");

printf("%d",arr[4]+ar[4]);
}


 
