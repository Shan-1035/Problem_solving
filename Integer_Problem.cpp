#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int t;
    cin>>t;
      int mx = INT_MIN;
    while(t--)
    {   
        int sum = 0;
        int final_sum = 0;
          //int mx = INT_MIN;
        for(int i = 1;i<=7;i++)
        {
            int n;
            cin>>n;
            

             if(n>mx) mx = n;
             
            sum+=n;

        }
        final_sum = mx-(sum-mx);
        cout<<final_sum<<endl;
    }
}