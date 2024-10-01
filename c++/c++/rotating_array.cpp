#include<iostream>
using namespace std;
int main()
{
int a[]={1,2,3,4,5};
int n=5;
int k=7;
k=k%n;
int j=0;
int ans_array[5];
for(int i=n-k;i<n;i++)
{
    ans_array[j++]=a[i];
}
//inserting n-k elements in an array
for(int i=0;i<=k;i++)
{
    ans_array[j++]=a[i];
}
for(int i=0;i<n;i++)
{
    cout<<ans_array[i]<<" ";
}
cout<<endl;
return 0;
}