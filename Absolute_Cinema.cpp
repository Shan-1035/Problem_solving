#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        long long a[n];
        long long b[n];

        for(int i = 0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int i = 0;i<n;i++)
        {
            cin>>b[i];
        }
        
        long long sum = 0;
        long long ans = 0;
        for(int i = 0;i<n;i++)
        {
            sum+=max(a[i],b[i]);
            ans = max(ans,min(a[i],b[i]));
        }
        
         cout<<sum+ans<<endl;
      

    }
}