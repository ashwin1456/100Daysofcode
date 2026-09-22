//Q61: Search for an element in an array using linear search.

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
3
Output 1:
Found at index 2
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
 
 printf("Enter the number from list:");
 scanf("%d",&n);

  for(i=0;i<4;i++){
         if(arr[i]==n){
          printf("Found at index %d",i);
        }
}
}