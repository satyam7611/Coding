#include<stdio.h>
int gcd(int, int);
void main()
{
    int n1,n2,res;
    printf("enter two number:");
    scanf("%d%d",&n1,&n2);
    res=gcd(n1,n2);
    printf("gcd of %d and %d:%d",n1,n2,res);
}
int gcd(int x,int y)
{
    int rem;
    rem=x%y;
    if(rem==0)
    return y;
else
    return(gcd(y,rem));
}