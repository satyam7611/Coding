#include<iostream>
using namespace std;
int main()
{
    int rev=0,n,rem;
    cin>>n;
    while(n>0)
    {
        rem=n%10;
        rev=rev*10+rem;
        n/=10;
    }
    cout<<rev<<endl;
    return 0;
}