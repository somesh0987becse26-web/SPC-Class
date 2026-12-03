#include<stdio.h>
int main(){
    int x = 10;
    int *p;
    p=&x;
    printf("value of x=%d\n",x);
    printf("address of x=%p\n",&x);
    printf("value of p that contain address of x is %p\n",p);
     printf("value of x is that is accessed by p  is %d\n",*p);


}