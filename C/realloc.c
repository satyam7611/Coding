#include<stdio.h>
#include<stdlib.h>
void main()
{
    int n,i,*ptr;
    printf("enter n:");
    scanf("%d",&n);
    ptr=(int*)malloc(n*sizeof(int));
    printf("\n enter values:");
    for(i=0;i<n;i++)
    {
        scanf("%d",(ptr+i));
    }
    printf("\n enter updated values of n:");
    scanf("%d",&n);
  int *ptr1=(int*)realloc(ptr,n*sizeof(int));
    printf("\n values are:");
    for(i=0;i<n;i++)
    {
        printf("%d\t",*(ptr1+i));
    }
    free(ptr1);
}