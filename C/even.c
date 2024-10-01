#include<stdio.h>
void main()
{
    int num;
    printf("enter number:");
    scanf("%d",&num);
    if(num%2==0)
    {
        printf("even number");
    }
    else
    {
        printf("odd number");
    }
}