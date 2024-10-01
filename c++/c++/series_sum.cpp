#include<iostream>
using namespace std;
int main()
{
    int i,n,sum=0;
    cin>>n;
    for(i=1;i<=n;i++)                      
    {
        if(i%2==0)
        {
            sum-=i;        1-2+3-4+5
        }
        else
        {
            sum+=i;
        }
    }
    cout<<sum<<endl;
    return 0;
}