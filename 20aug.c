#include <stdio.h>
int main()
{
    printf("first program\n");
    
    //Data types --- Integer,Float,double, Charcter, string
    // Variables are the container that stores the values
    
    int a = 10;
    printf ("%d",a);
    //%d yaha print karne ke liye use hua ha integer ko

    float salary = 18.89045678888986;
    double sal= 271.89688798653423942;

    printf("\nvalue of salary is =%.10f",salary);
    printf("\nvalue of sal is =%.13f",sal);
    
    char letter='a';
    printf ("\nvalue of letter is %c",letter);
}