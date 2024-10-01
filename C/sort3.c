#include<stdio.h>
void main()
{                                                       // selection sort
    int a[50],i,j,n,temp;
    printf("enter n:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
            {
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("\n the sorted sequence:");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
}

