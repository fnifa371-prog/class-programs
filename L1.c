#include<stdio.h>
void main()
{
 char u_case,l_case;
 printf("enter the character in upper case:\n");
 scanf("%c",&u_case);
 l_case = u_case+32;
 printf("character in lower case:%c\n",l_case);
}
