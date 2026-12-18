#include<stdio.h>
void main()
{
 int P,T,R,SI;
 printf("Enter the value for principal amount: \n");
 scanf("%d",&P);
 printf("Enter the value for time:\n");
 scanf("%d",&T);
 printf("Enter the value for rate of interest:\n");
 scanf("%d",&R);
 SI = (P*T*R)/100;
 printf("simple interest: %d\n",SI);
}
