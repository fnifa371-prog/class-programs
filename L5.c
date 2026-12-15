#include<stdio.h>
void main()
{
 int num,rem,rev=0,temp;
 printf("enter the number: ");
 scanf("%d",&num);
 temp=num;
 while(num!=0)
 {
 rem=num%10;
 rev=rev*10+rem;
 num=num/10;
 }
 if(temp==rev)
 {
 printf("num is palindrome\n");
 }
 else
 {
 printf(" number is not palindrome\n");
 }
}
