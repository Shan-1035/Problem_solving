#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        double r;
        long long v;
        for(int i = 1;;i++)
        {
            v = pow(i,n);
             r = fmod(v,n);
            if(fabs(r)<1e-9)
            {
                cout<<i<<endl;
                break;
            }
        }
        if(fabs(r)<1e-9)
        {
            continue;
        }

    }

    
}