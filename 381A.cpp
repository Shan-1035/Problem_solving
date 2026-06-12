#include<bits\stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i = 0;i<n;i++) cin>>v[i];

    int sr = 0;
    int dn = 0;
    int  fn = 1;
    while(!v.empty())
    {
       if(fn==1)
       {
          if(v[0]>v.back())
          {
              sr+=v[0];
              v.erase( v.begin());
          }
          else
          {
            sr+=v.back();
            v.pop_back();
          }
          fn = 2;
       }
       else
       {
          if(v[0]>v.back())
        {
            dn+=v[0];
            v.erase( v.begin());
        }
        else
        {
            dn+=v.back();
            v.pop_back();
        }
        fn = 1;
       }
    }
    if(sr>dn) cout<<sr<<" "<<dn<<endl;
    else cout<<dn<<" "<<sr<<endl;
}