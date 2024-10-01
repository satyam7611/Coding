#include<stdio.h>
void main()
{
    int x,y,z;
    printf("enter three number:");
    scanf("%d%d%d",&x,&y,&z);
    if(x>y)
    {
        if(x>z)
        {
            printf("x is greatest");
        }
        else
        {
            printf("z is greatest");
        }
    }
    else
    
    if(y>z)
    {
        printf("y is greatest");
    }
    else
    {
        printf(" z is greatest");
    }
    
}