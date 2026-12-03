#include<stdio.h>
int main(){
    int cp,sp,tp1,tp2;
    scanf("%d %d",&cp,&sp);
    tp1=cp-sp;
    tp2=sp-cp;
    if(cp>sp)
    {   
        
        printf("%d Loss",tp1);
    }
    else if(cp=sp)
    {
        printf("No loss no profit");
    }
    else
    {
        printf("%d Profit",tp2);
    }


}