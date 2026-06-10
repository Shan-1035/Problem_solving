#include <bits\stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int arr[n];
        int mx = INT_MIN;
        int cnt = 0;
        for(int i = 0;i<n;i++)
        {
            cin>>arr[i];

            if(arr[i]>=mx)
             {
                mx = max(mx,arr[i]);
                cnt++;
             }
            
        }
        cout<<cnt<<endl;
    }
}