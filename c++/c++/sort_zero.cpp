// #include<iostream>
// #include<vector>
// using namespace std;
// void sortZeroOne(vector<int> &v)
// {                                                                     
// int left_ptr=0;
// int right_ptr=v.size()-1;
// while(left_ptr<right_ptr)
// {
//     if(v[left_ptr]==1 && v[right_ptr]==0)
//     {
     
//        v[left_ptr]=0;
//         v[right_ptr]=1;
//         left_ptr++;
//         right_ptr--;
//     }
//     if(v[left_ptr]==0)
//     {
//         left_ptr++;
//     }
//     if(v[right_ptr]==1)
//     {
//         right_ptr--;
//     }
//  return;
// }

// }
// int main()
// {
//     int n;
//     cin>>n;
//     vector<int>v;
//    for(int i=0;i<n;i++)
//     {
//         int ele; cin>>ele;
//         v.push_back(ele);
//     }
//    sortZeroOne(v);
//     for(int i=0;i<n;i++)
//     {
//         cout<<v[i]<<" ";
//     }
//     cout<<endl;

// }
#include <stdio.h>

int main()
{
    // your code goes here
    int N, i, j=0, T, max;
    scanf("%d", & T);
    while(j<T)
    {
        scanf("%d", & N);
        int arr[N];
        for (i = 0; i < N; i++)
        {
            scanf("%d", & arr[i]);
        }
        max = arr[0];
        for (i = 1; i < N; i++)
        {
            if (max < arr[i])
            {
                max = arr[i];
            }
        }
        printf("%d", max);
        j++;
    }
    return 0;


}