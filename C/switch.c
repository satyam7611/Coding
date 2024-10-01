#include<stdio.h>
void main()
{
    char op;
    int x,y;
    printf("enter op:");
    scanf("%c",&op);
    printf("enter two number:");
    scanf("%d%d",&x,&y);
    switch(op)
    {
        case '+':
        printf("sum=%d",x+y);
        break;
        case '-':
        printf("sub:%d",x-y);
        break;
        case '*':
        printf("mul:%d",x*y);
        break;
        case '/':
        printf("div=%d",x/y);
        break;
        case '%':
        printf("module:%d",x%y);
        break;
        default:
        printf("invalid operator");
    }
}