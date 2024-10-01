#include<stdio.h>
void main()
{
    int n,d=0,base=1,rem;
    printf("enter  binary number:");
    scanf("%d",&n);
    while(n>0)
    {
        rem=n%10;
        d=d+rem*base;
        n=n/10;
        base=base*2;
    }
    printf("%d",d);
}
    