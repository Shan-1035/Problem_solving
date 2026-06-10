#include<iostream>
using namespace std ;
int main()
{
    int t,s,m,l,n;
     

    cin>>t;
    while(t--)
    {
        cin>>n;
        s = 1;
        m = s+n;
        l = m+1;
        for(int i = 1;i<=n;i++)
        {
            cout<<s<<" "<<m<<" "<<l<<" ";
            s++;
            m+=2;
            l+=2;
        }
        cout<<endl;
    }
}