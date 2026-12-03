#include<stdio.h>
int main(){
    int num;
    scanf("%d",&num);
    if(num>99 && num<999)
    {
        printf("Three digit number");
    }
    else
    {
        printf("Not a three digit number");
    }

}