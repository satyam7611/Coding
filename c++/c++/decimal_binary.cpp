// #include<iostream>
// using namespace std;
// int main()
// {
//     int b=0,n,base=1,rem;
//     cin>>n;
//     while(n>0)
//     {
//         rem=n%2;
//         b=b+rem*base;
//         n=n/2;
//         base=base*10;
//     }
//     cout<<"binary number:"<<b<<endl;
//     return 0;
// }
#include <iostream>-2 1 -3 4 -1 2 1 -5 4
using namespace std;
int main()
{
 int T,maxsum;
    cin>>T;
    while(T--)
    {
        int N;
    cin>>N;
        int a[N];
        int curr_sum=0;
        for(int i=0;i<N;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<N;i++)
        {
            curr_sum+=a[i];
            maxsum=max(curr_sum,maxsum);
            if(curr_sum<0)
            {
                curr_sum=0;
            }
            cout<<curr_sum<<endl;
        }
    }
}