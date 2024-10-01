#include<stdio.h>
int fibo(int);
void main()
{
   int f,n,i=0;
   printf("enter n:");
   scanf("%d",&n);
   for(i=0;i<n;i++)
   {
      f=fibo(i);
      printf("%d\t",f);
   }
}
int fibo(int n)
{
   if(n==0)
   return 0;
else if(n==1)
return 1;
else
return(fibo(n-1)+fibo(n-2));
}
