#include<stdio.h>
void main()
{
 int arr[5];
 int i;
 printf("\n enter the array elements:\n");
 for(i=0;i<5;i++)
 {
  scanf("%d",&arr[i]);
 }
 printf("\n the array elements are: \n");
 for(i=0;i<5;i++)
 {
  printf("%d",arr[i]);
 }
}
