// #include<stdio.h>
// void main()
// {
//     int n,b=0,base=1,rem;
//     printf("enter  decimal number:");
//     scanf("%d",&n);
//     while(n>0)
//     {
//         rem=n%2;
//         b=b+rem*base;
//         n=n/2;
//         base=base*10;
//     }
//     printf("%d",b);
// }
    
    #include<stdio.h>
    int main()
    {
        int n;
        printf("enter number:");
        scanf("%d",&n);
        int a[n];
        printf("enter number:");
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        int leader[n];
        int index=0;
        int max_rigt=a[n-1];
         leader[index++]=max_rigt;
        for(int i=n-2;i>=0;i--)
        {
            if(a[i]>max_rigt)
            {
                max_rigt=a[i];
                leader[index++]=max_rigt;
            }
        }
        printf("\n leader are:");
        for(int i=index-1;i>=0;i--)
        {
            printf("%d\t",leader[i]);
        }
        return 0;
    }