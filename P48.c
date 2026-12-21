#include<stdio.h>
int main()
{
 int abc[10][10];
 int i,j;
 for(i=0;i<3;i++)
 {
 for(j=0;j<3;j++)
 {
 printf("enter value for abc[%d][%d]:",i,j);
 scanf("%d",&abc[i][j]);
 }
 }
 printf("elements entered: \n");
 for(i=0;i<3;i++)
 {
 for(j=0;j<3;j++)
 {
 printf("%d\t",abc[i][j]);
 }
 printf("\n");
 }
 return 0;
}
