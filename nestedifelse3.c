#include<stdio.h>
int main(){
    int num;
    scanf("%d",&num);
    if(num%3==0 || num%5 ==0)
    {
        if(num%15 != 0)
        {
        printf("dividble by 5 and 3 not by 15");
        }
        else 
        {
            printf("dividble by 5 and 3 and 15");
        }
    }
    else
    {
        printf("Not divisible by 5 or 3");
    }
}
