#include<stdio.h>
void main()
{
    char op;
    int x,y;
    printf("enter op:");
    scanf("%c",&op);
    printf("enter two number:");
    scanf("%d%d",&x,&y);
    if(op=='+')
    printf("sum:%d",x+y);
else if(op=='-')
              printf("sub:%d",x-y);
else if(op=='*')
             printf("mul:%d",x*y);
else if(op=='/')
              printf("div:%d",x/y);
else if(op=='%')
             printf("module:%d",x%y);

}
