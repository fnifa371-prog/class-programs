#include<stdio.h>
void main()
{
 int marks;
 printf("input marks: ");
 scanf("%d", &marks);
 if(marks>90)
  printf("secured distinction\n");
  else if(marks>80)
  printf("secured first class\n");
  else if(marks>70)
  printf("secured second class\n");
  else if(marks>60)
  printf("secured third class\n");
  else if(marks>50)
  printf(" pass\n");
  else
  printf("fail\n");
}
