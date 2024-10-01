#include<stdio.h>
void main()
{
    int a[50],n,i,max;
    printf("enter n:");
    scanf("%d",&n);
    printf("\n matrix A:");
    for(i=0;i<=n;i++)
    {
        scanf("%d",&a[i]);
    }
    max=a[0];
    for(i=0;i<=n;i++)
    {
        if(max<a[i])
        max=a[i];
    }
    printf(" maximum:%d",max);
}