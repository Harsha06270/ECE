#include<stdio.h>
struct student
{    int roll;
    float cgpa;
    char name[10];
};
    int main(void)
    {
        struct student student;
    printf("enter the student rollno :\n");
    scanf("%d",&student.roll);
    
    printf("enter the student cgpa :\n");
    scanf("%f",&student.cgpa);
    
    printf("enter the student name :\n");
    scanf("%9s",student.name);
    
    printf("rollno :%d\n",student.roll);
    printf("Name :%s\n",student.name);
    printf("cgpa :%.2f\n",student.cgpa);
    
    return 0;
}