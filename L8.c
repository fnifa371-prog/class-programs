#include<stdio.h>
void main()
{
 int len,width,a,b,rem;
 printf("enter the lemgth of the floor in cm :");
 scanf("%d",&len);
 printf("enter the width of the floor in cm: ");
 scanf("%d",&width);
 a=len;
 b=width;
 while(b!=0)
 {
 rem=a%b;
 a=b;
 b=rem;
 }
 printf("largest possible square tile =%d cm\n",a);
}
