#include<stdio.h>
#include<string.h>
void main()
{
 char str1[20],str2[20];
 int i=0;
 printf(" enter string1\n");
 scanf("%s",str1);
 while(str1[i]!='\0')
 {
  str2[i]=str1[i];
  i++;
 }
 str2[i]='\0';
 printf("the original string is = %s\n",str1);
 printf("the copies string is = %s\n",str2);
}
