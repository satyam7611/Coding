#include<stdio.h>
void main()
{
    int m1,m2,m3,m4,m5,sum,per;
    printf("enter five subject marks:");
    scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
    sum=m1+m2+m3+m4+m5;
    per=(sum*100)/500;
    printf("sum=%d",sum);
    printf("\nper=%d",per);
}

