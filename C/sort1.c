#include<stdio.h>
void main()
{
    int a[5],i,j,n,temp;
    printf("enter n:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("\n the sorted sequence:");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
}