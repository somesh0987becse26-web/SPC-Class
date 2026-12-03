#include<stdio.h>
struct student{
    int rollno;
    char name[100];
    float marks;
};
int main()
{
    struct student s1;
    scanf("%d %f %99s ",&s1.rollno,&s1.marks,&s1.name);
    printf("Roll no.   Marks   Name\n");
    printf("%d   %f   %s",s1.rollno,s1.marks,s1.name);
}