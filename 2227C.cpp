#include<iostream>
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
        for(int i = 0;i<n;i++)
        {
            cin>>arr[i];
        }

        for(int i = 0;i<n;i++)
        {
            if(arr[i]%6==0) cout<<arr[i]<<" ";
            else if(arr[i]%3==0 || arr[i]%2==0) cout<<arr[i]<<" ";
            else cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
}