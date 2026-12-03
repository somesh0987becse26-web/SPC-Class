#include<stdio.h>
int main(){
    int len,breath,area,perimetre;
    scanf("%d",&len,&breath);
    area= len*breath;
    perimetre=2*(len*breath);
    if(area>perimetre)
    {
        printf("area is greater");
    }
    else if(area=perimetre)
    {
        printf("area is equal to perimetre");
    }
    else
    {
        printf("perimetre is greater");
    }
}