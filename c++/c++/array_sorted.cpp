#include<iostream>
using namespace std;                                   // array sorted or not
int main()
{
int array[7]={1,2,3,4,5,6};

bool sorted;
for(int i=0;i<6;i++)
{
    if(array[i]<array[i-1])
    {
        sorted=false;
    }
    else
    {
        sorted=true;
    }
}
cout<<sorted<<endl;
return 0;
}