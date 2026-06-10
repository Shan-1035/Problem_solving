#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
         int arr[1005];
         int n;
         cin>>n;
         for(int i = 0;i<n;i++)
         {
            cin>>arr[i];
            if(arr[i]==n)
            {
                 swap(arr[0],arr[i]);
            }
            
         }

         for(int i = 0;i<n;i++)
         {
            
              cout<<arr[i]<<" ";
            
         }
         cout<<endl;
    }
}