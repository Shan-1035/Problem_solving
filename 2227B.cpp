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
        string s;
        for(int i = 0;i<n;i++)
        {
            cin>>s[i];
        }
        int fp = 0;
        int sp = 0;
        for(int i = 0;i<n;i++)
        {
            if(s[i]=='(')
            {
                fp++;
            }
            else
            {
                sp++;
            }
        }
        if(fp==sp) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}