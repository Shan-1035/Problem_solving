#include<iostream>
using namespace std;
int main()
{
    
    int t;  
    cin>>t;
    
    while(t--)
    {
        int n,sp;
       
        cin>>n;
        
        cin>>sp;
        int arr[n];
       ;
        for(int i = 0;i<n;i++)
        {
             cin>>arr[i];
        }
        int moves = 0;
        for(int i = 0;i<n;i++)
        {
             moves+=arr[i];
        }        
        int NewMoves = n*sp;

        if(moves%2==1) cout<<"YES"<<endl;
        else if(NewMoves%2==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}