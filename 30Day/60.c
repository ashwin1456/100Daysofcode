//Q60: Count positive, negative, and zero elements in an array.

/*
Sample Test Cases:
Input 1:
5
-1 0 1 2 -2
Output 1:
Positive=2, Negative=2, Zero=1

*/
#include<stdio.h>
int main ()
{
    int arr[4];
    int i,n=0,p=0,z=0;
    for(i=0;i<4;i++){
         printf("Enter element:");
         scanf("%d",&arr[i]);
    }
 for(i=0;i<=3;i++){
    printf("%d ",arr[i]);
 }
 printf("\n");

 for(i=0;i<4;i++){
  if(arr[i]<0)
    printf("Negative= %d\n",arr[i]);
  }
 for(i=0;i<4;i++){
  if(arr[i]>0)
    printf("Positive= %d\n",arr[i]);
}
for(i=0;i<4;i++)
  if(arr[i]==0){
    printf("Zero=%d", arr[i]);
}
}