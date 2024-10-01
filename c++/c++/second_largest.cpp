#include<iostream>
using namespace std;
int second_largest(int a[],int size)
{
    int max=-1;
    int second_max=-2;
    for(int i=0;i<size;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    for(int i=0;i<size;i++)
    {
        if(a[i]>second_max && a[i]!=0)
        {
            second_max=a[i];
        }
    }
    return second_max;
}
int main()
{
    int a[]={2,3,5,7,6,7};
    int  size=6;
    cout<<second_largest(a,size)<<endl;;
    return 0;
}