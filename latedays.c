#include<stdio.h>
int main(){
    int latedays,fine, extradays,result;
    printf("Enter Number of days You are late : ");
    scanf("%d",&latedays);

    if(latedays<=5){
        printf("Fine is %d", (latedays*2));
    }
    else{
        extradays= latedays-5;
        result=extradays*5+10;
        printf("Total fine is %d",result);
    }
}