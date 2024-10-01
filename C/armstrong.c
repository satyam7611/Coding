#include<stdio.h>
void main()
{
    int n,arm=0,c,rem;
    printf("enter number:");
    scanf("%d",&n);
    c=n;
    while(n>0)
    {
        rem=n%10;
        arm=arm+rem*rem*rem;
        n=n/10;
    }
    if(arm==c)
    {
        printf("armstrong number");
    }
    else
    {
        printf("not armstrong number");
    }
}
