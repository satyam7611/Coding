#include<iostream>
#include<vector>
using namespace std;
void running_sum(int<vector>&v)
{
for(int j=1;j<v.size();j++)
{
    v[j]=v[j-1]+v[j];
}
return;
}
int main{
    int n;
    cin>>n;
    vector<int>v;
    for(int j=0;j<n;j++)
    {
        int ele;
        cin>>ele;
        v.push_back(ele);
    }
    running_sum(v);
    for(int j=0;j<n;j++)
    {
        cout<<v[j]<" ";
    }
    cout<<endl;
}