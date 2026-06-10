#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m,d,k,minBox;
        cin>>n>>m>>d;
        
        k = d/m + 1;
        minBox = (n+k-1)/k;
        
        cout<<minBox<<endl;
    }     
}