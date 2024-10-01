#include<iostream>
using namespace std;
int main()
{
    int a[]={1,2,1,2,3,3,6};
    int size=7;
    for(int i=0;i<size;i++)
    {
        for(int j=i+1;j<size;j++)
        {
            if(a[i]==a[j])
            {
                a[i]=a[j]=-1;
            }
        }
    }
    for(int i=0;i<size;i++)
    {
        if(a[i]>0)
        {
            cout<<a[i]<<endl;
        }
    }
    return 0;
}