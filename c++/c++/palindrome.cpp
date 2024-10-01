#include<iostream>
using namespace std;
int main()
{
    int n,rev=0,rem,c;
    cin>>n;
    c=n;
    while(n>0)
    {
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    if(rev==c)
    {
        cout<<"palindrome:"<<rev<<endl;
    }
    else
    {
        cout<<"not palindrome:"<<rev<<endl;
    }
    return 0;
}