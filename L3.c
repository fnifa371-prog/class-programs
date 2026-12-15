#include<stdio.h>
void main()
{
 float weight,height,bmi;
 printf("enter weight in kg: ");
 scanf("%f",&weight);
 printf("enter height in meters: ");
 scanf("%f",&height);
 bmi= weight/(height*height);
 printf("BMI is:%f\n",bmi);
}
