// #include<stdio.h>
// void main()
// {
//     int n,rev=0,rem;
//     printf("enter number:");
//     scanf("%d",&n);
//     while(n>0)
//     {
//         rem=n%10;
//         rev=rev*10+rem;
//         n=n/10;
//     }
//     printf("rev=%d",rev);
// }
#include <stdio.h>

int main() {
  int a[10],n,x,f=0;
  scanf("%d",&n);
  scanf("%d",&x);
  for(int i=0;i<=n;i++)
  {
      scanf("%d",&a[i]);
  }
  for(int i=0;i<=n;i++)
  {
      if(a[i]==x)
      {
          f=1;
          break;
      }
     
  }
  if(f==1)
  {
      printf("yes");
  }
  else
  {
      printf("not");
  }
  return 0;

}

