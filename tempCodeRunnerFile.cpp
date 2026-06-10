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
        int Freq[10005] = {0};
        for(int i = 0;i<n;i++)
        {
            for(int j = 0;j<n;j++)
            {
                 int x;
                 cin>>x;
                 Freq[x]++;
            }
        }

        bool ok = true; 
        int limits = n*(n-1);
        for(int i = 0;i<=10000;i++)
        {
            if(Freq[i]>limits)
            {
                ok = false;
                break;
            }
        }

        if(!ok) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}