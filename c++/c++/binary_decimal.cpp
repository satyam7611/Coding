#include<iostream>
using namespace std;
int main()
{
    int n,d=0,base=1,rem;
    cin>>n;
    while(n>0)
    {
        rem=n%10;
        d=d+base*rem;
        n=n/10;
        base=base*2;
    }
    cout<<"decimal number:"<<d<<endl;
    return 0;
}