#include<stdio.h>
void main()
{
    int n,even_sum=0,odd_sum=0,i;
    printf("enter number:");
    scanf("%d",&n);
    for(i=0;i<=n;i++)
    {
        if(i%2==0)
        {
            even_sum+=i;
        }
        else
        {
            odd_sum+=i;
        }
    }
    printf("\n even sum:%d",even_sum);
    printf("\n odd sum:%d",odd_sum);
}