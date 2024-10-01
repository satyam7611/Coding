#include<iostream>
using namespace std;
int main()
{
    int sum=0,n,rem;
    cin>>n;
    while(n>0)
    {
        rem=n%10;
        sum=sum+rem;
        n/=10;
    }
    cout<<sum<<endl;
    return 0;
}