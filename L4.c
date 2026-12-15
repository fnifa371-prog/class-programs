#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void main()
{
 float a,b,c,desc,r1,r2;
 float real,img;
 printf("enter the coefficients: ");
 scanf("%f%f%f",&a,&b,&c);
 if(a==0)
 {
  printf("invalid input\n");
  exit(0);
 }
 desc=(b*b)-4*a*c;
 if(desc>0)
 {
  printf("real and distinct\n");
  r1=((-b)+sqrt(desc))/2*a;
  r2=((-b)-sqrt(desc))/2*a;
  printf("r1 is : %.2f\n",r1);
  printf("r2 is : %.2f\n",r2);
 }
 else if(desc==0)
 {
  printf("real and equal\n");
  r1=(-b)/2*a;
  r2=(-b)/2*a;
  printf("r1 is : %.2f\n",r1);
  printf("r2 is : %.2f\n",r2);
 }
 else
 {
  printf("complex and imaginary\n");
  real=((-b)+sqrt(fabs(desc)))/(2*a);
  img=((-b)-sqrt(fabs(desc)))/(2*a);
  printf("r1 is %.2f+i%.2f\n",real,img);
  printf("r2 is %.2f-i%.2f\n",real,img);
 }
} 
