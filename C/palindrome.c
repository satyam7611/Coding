#include<stdio.h>
void main()
{
    int n,rev=0,c,rem;
    printf("enter number:");
    scanf("%d",&n);
    c=n;
    while(n>0)
    {
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    if(rev==c)
    {
        printf("palindrome number");
    }
    else
    {
        printf("not palindrome number");
    }
}