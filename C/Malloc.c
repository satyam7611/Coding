#include<stdio.h>
#include<stdlib.h>
void main()
{
    int n,i,*ptr;
    printf("enter the number of values:");
    scanf("%d",&n);
    ptr=(int *)malloc(n*sizeof(int));
    for(i=0;i<n;i++)
    {
        scanf("%d",(ptr+i));
    }
    printf("\nentered values are:");
    for(i=0;i<n;i++)
    {
        printf("%d\t",*(ptr+i));
    }
    free(ptr);
}