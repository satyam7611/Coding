#include<iostream>
using namespace std;
int main()
{
    int a[]={3,4,6,7,1};
    int size=5;
    int pairs=0;
    int target_sum=7
    for(int i=0;i<size;i++)
    {
        for( int j=i+1;j<size;j++)
        {
            if(a[i]+a[j]==target_sum)
            {
                pairs++;
            }
        }
    }
    cout<<pairs<<endl;
    return 0;
}