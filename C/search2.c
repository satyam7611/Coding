#include<stdio.h>
void main()
{                                                            //binary search
    int a[5],n,lr,up,mid,f=0,item,i;
    printf("enter n:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter item:");
    scanf("%d",&item);
    lr=0;
    up=n-1;
    while(lr<=up)
    {
        mid=(lr+up)/2;
        if(a[mid]==item)
        {
            f=1;
            break;
        }
        if(mid<item)
        lr=mid+1;
            else
         up=mid-1;
    }
        if(f==1)
        printf("item found and location:%d",mid);
         else
         printf("item not found");
    
}