#include<iostream>
#include<vector>
using namespace std;                                   // find the last occurence of an element in an vector(array)
int main()
{
    vector<int>v(6);
    for(int i=0;i<6;i++)
    {
        cin>>v[i];
    }
    cout<<"enter x:";
    int x;
    cin>>x;
    int occurence=0;
    for(int ele:v)
    {
        if(ele==x)
        {
            occurence++;
        }
    }
    cout<<occurence<<endl;
}