#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,Mode,PrevMode,n;
        Mode = 0;
        PrevMode = 1e9;
        cin>>n;
        
        for(int i = n;i>=2;i--)
        {
            
            a = i;
            b = i-1;
            Mode =a%b;
            if(PrevMode>=Mode) cout<<i<<" ";
            PrevMode = Mode;
        }
        cout<<"1";
        
    }
}