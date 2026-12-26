#include<stdio.h>
#include<string.h>
struct employee
{
 int emp_no;
 char name[50];
 int age;
 float emp_sal;
};
void main()
{
 struct employee emp1;
 emp1.emp_no=654321;
 emp1.name="hari";
 emp1.age=29;
 emp1.emp_sal=400000;
 printf("employee number=%d\n",emp1.emp_no);
 printf("employee name=%s\n",emp1.name);
 printf("employee age=%d\n",emp1.age);
 printf("employee salary=%f\n",emp1.emp_sal);
}
