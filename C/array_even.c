#include<stdio.h>
void main()
{
    int a[10][10],i,j;
    printf("enter elements:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n Matrix:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
     for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            if(a[i][j]%2==0)
            {
                printf("even:%d\t",a[i][j]);
            }
            else
            {
                printf("odd:%d\t",a[i][j]);
            }
        }
        printf("\n");
    }
}