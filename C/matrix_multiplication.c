#include<stdio.h>
void main()
{
    int r1,r2,c1,c2,sum,a[10][10],b[10][10],c[10][10],i,j,k;
    printf("enter row and column of matrix A:");
    scanf("%d%d",&r1,&c1);
    printf("enter row and column of matrix B:");
    scanf("%d%d",&r2,&c2);
    printf("\n enter A:\n");
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n enter B:\n");
     for(i=0;i<r2;i++)
    {
        for(j=0;j<c2;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    printf("\n Matrix A:\n");
     for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    printf("\n Matrix B:\n");
     for(i=0;i<r2;i++)
    {
        for(j=0;j<c2;j++)
        {
            printf("%d\t",b[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c2;j++)
        {
            sum=0;
            {
                for(k=0;k<c1;k++)
                {
                    sum=sum+a[i][k]*b[k][j];
                    c[i][j]=sum;
                }
            }
        }
    }
    printf("\n Multiplication:\n");
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c2;j++)
        {
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }

}