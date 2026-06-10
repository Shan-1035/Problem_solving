#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,c,k;
        cin>>n>>c>>k;
        long long arr[n];
        for(int i = 0;i<n;i++)
        {
            cin>>arr[i];
        }

       sort(arr,arr+n);

        for(int i = 0;i<n;i++)
        {
            if(arr[i]<=c)
            {
               long long used = min(k,c-arr[i]);
               arr[i]+=used;
               c+=arr[i];
               k-=used;
            }
        }
        cout<<c<<endl;

    }
}