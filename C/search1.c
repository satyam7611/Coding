#include<stdio.h>
void main()
{
    int n,i,item,count=0,a[50];
    printf("enter n:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter item :");
    scanf("%d",&item);
    for(i=0;i<n;i++)
    {
        if(a[i]==item)
        {
            printf("item found and location:\n%d",i);
            count++;
        }
    }
    if(count==0)
    printf("%d is not present in array");
else
    printf("\n%d is present %d times in array",item,count);
}