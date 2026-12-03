#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if((a+b)>c && (b+c)>a && (c+a)>b)
    {
        printf("Can be sides of a triangle");
    }
    else 
    {
        printf("Cannnot be sides of a triangle");
    }
}