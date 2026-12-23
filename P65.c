#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void main()
{
 char str1[20],str2[20];
 printf(" enter string1\n");
 scanf("%s",str1);
 printf("enter string2\n");
 scanf("%s",str2);
 strcat(str1,str2);
 printf("the concatenate string is=%s\n",str1);
}
