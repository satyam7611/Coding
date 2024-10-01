#include<stdio.h>
void main()
{
    int x,y,z;
    printf("enter three number:");
    scanf("%d%d%d",&x,&y,&z);
    (x>y)?(x>z)?printf("x is greatest"):printf("z is greatest"):
    (y>z)?printf("y is greaest"):printf("z is greatest");

}