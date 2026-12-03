#include<stdio.h>
int main(){
    int num;
    scanf("%d",&num);
    if(num%3==0)
    {
        if(num%5==0)
        {
        printf("dividble by both");
        }
        else 
        {
            printf("Not divisble");
        }
    }
    else
    {
        printf("Not divisible");
    }
}