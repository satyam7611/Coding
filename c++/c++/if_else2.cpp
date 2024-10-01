#include<iostream>
using namespace std;
int main()
{
    int num;
    cin>>num;
    if(num%2==0 && num%3==0)
    {
        cout<<"even and divisible by 3"<<endl;
    }
    else
    {
        cout<<"odd and not divisible by 3"<<endl;
    }
    return 0;
}