#include<stdio.h>
int main(){
    int year;
    scanf("%d",&year);
    if(year%4==0)
    {
        printf("Leap Year");
    }
    else{
        printf("Not leap year")   ;
     }
}