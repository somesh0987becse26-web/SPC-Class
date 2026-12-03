#include<stdio.h>
int main(){
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    if(a>b && a>c && a>d)
    {
        printf("%d is the greatest number",a);
    }
    else if(b>c && b>a && b>d)
    {
        printf("%d is the greatest number",b);
    }
    else if(c>a && c>d && c>a)
    {
        printf("%d is the greatest number",c);
    }
    else
    {
        printf("%d is the greatest number",d);
    }
}