#include<stdio.h>
void main()
{
    int a[50],i,j,n,temp;                                             // insertion sort
    printf("enter n:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);

    }
    for(i=1;i<n;i++)
    {
        temp=a[i];
        j=i-1;
        while(j>=0 && a[j]>temp)
        {
            a[j+1]=a[j];
            j--;

        }
        a[j+1]=temp;
    }
    printf("\n the sorted sequence:");
    for(i=0;i<n;i++)
    {
        printf("%d\n",a[i]);
    }
}

