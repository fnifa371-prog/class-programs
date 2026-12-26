#include<stdio.h>
struct stud_dob
{
 int day;
 int month;
 int year;
};
struct student
{
 int roll_no;
 char sname[20];
 struct stud_dob date;
};
void main()
{
 struct student s;
 printf("enter student roll no: ");
 scanf("%d",&s.roll_no);
 printf("enter student name: ");
 scanf("%s",s.sname);
 printf("enter date of birth as day month year: ");
 scanf("%d%d%d",&s.date.day,&s.date.month,&s.date.year);
 printf("student details are\n");
 printf("student rollno=%d\n",s.roll_no);
 printf("student name=%s",s.sname);
 printf("student dob=%d-%d-%d\n",s.date.day,s.date.month,s.date.year);
}
