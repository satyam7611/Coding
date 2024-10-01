#include<stdio.h>
int factorial(int n)
{
    if(n==0)
    return 1;
else
    return (n*factorial(n-1));
}
int main(){
    int number,fact;
    printf("enter number:");
    scanf("%d",&number);
    fact=factorial(number);
    printf("factorial=%d",fact);
    return 0;
}