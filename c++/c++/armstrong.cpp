#include<iostream>
using namespace std;
int main()
{
    int n,arm=0,rem,c;
    cin>>n;
    c=n;
    while(n>0)
    {
        rem=n%10;
        arm=arm+rem*rem*rem;
        n=n/10;
    }
    if(arm==c)
    {
        cout<<"Armstrong:"<<arm<<endl;
    }
    else
    {
        cout<<"not Armstrong:"<<arm<<endl;
    }
    return 0;
}