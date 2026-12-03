#include<stdio.h>
void printarray(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
       printf("%d",arr[i]);
    }
}
    int main()
    {
        int arr[]={1,2,3,4};
        int n=sizeof(arr)/sizeof(arr);
        printarray(arr,n);
        return 0;
    }
