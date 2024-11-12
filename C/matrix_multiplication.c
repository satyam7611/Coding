#include <stdio.h>

int main() {
int m,n,p,sum;
printf("1");
scanf("%d %d ",&m,&n);
int a[m][n];
for(int i=0;i<m;i++)
{
    for(int j=0;j<n;j++)z
    {
        scanf("%d",&a[i][j]);
    }
}
printf("2");
scanf("%d",&p);
int b[n][p];
for(int i=0;i<n;i++)
{
    for(int j=0;j<p;j++)
    {
        scanf("%d",&b[i][j]);
    }
}

int c[m][p];
for(int i=0;i<m;i++)
{
    for(int j=0;j<p;j++)
    {
        sum=0;
        
            for(int k=0;k<n;k++)
            {
                sum+=a[i][k]*b[k][j];
                c[i][j]=sum;
            }
    }
}
for(int i=0;i<m;i++)
{
    for(int j=0;j<p;j++)
    {
        printf("%d\t",c[i][j]);
    }
    printf("\n");
}
return 0;
}
