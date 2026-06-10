#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,a,b;
        cin>>n>>a>>b;
        if(n==1)
        {
            if(a>b) cout<<b<<endl;
            else cout<<a<<endl;
        }
        else
        {
            if(b<3*a)
            {
                long long full_grp = (n/3)*b;
                int remaining = n%3;
                if(b<=remaining*a)
                {
                    full_grp+=b;
                }
                else
                {
                    a*=remaining;
                    full_grp+=a;
                }
                cout<<full_grp<<endl;
            }
            else
            {
                cout<<n*a<<endl;
            }

        }
    }
}