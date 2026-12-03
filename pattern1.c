#include<stdio.h>
int main(){
    //Write a program to write revese triangle pattern
  int num;
  scanf("%d",&num) ;
 for( int i =0;i<=3;i++)
 {
    for( int j =0;j<=(num-i);j++){
        printf("*");
    }
    for (int k=1;k<=1;k++)
    {
       printf("*"); 
    }
    printf("\n");
 }
 }