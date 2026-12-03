#include<stdio.h>
struct student{
    int rollno;
    char name[100];
    float marks;
};
int main()
{
    struct student s1;
    // s1.rollno =1002;
    // s1.marks = 45.50;
    scanf("%d %f %99s ",&s1.rollno,&s1.marks,&s1.name);
    printf("Roll no. is %d\n",s1.rollno);
    printf("Marks is %f\n",s1.marks);
    printf("Name is %\n",s1.name);
}