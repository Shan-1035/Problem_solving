#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        string s;
        cin>> s;

        string temp = s;
        for(int i = 1;i<n-1;i++)
        {
            if(s[i-1] == '1' && s[i+1] =='1')
            {
                temp[i] ='1';
            }
        }
        

        int cnt1 = 0;
        for(int i = 0;i<n;i++)
        {
            if(temp[i]=='1')
            cnt1++;
        }

        string Newtemp = s;
        for(int i = 1;i<n-1;i++)
        {
            if(s[i-1]=='1' && s[i+1]=='1')
            Newtemp[i] = '0';
        }
        
        int cnt2 = 0;
        for(int i = 0;i<n;i++)
        {
            if(Newtemp[i]=='1')
            cnt2++;
        }

        cout<<cnt2<<" "<<cnt1<<endl;

    }
    
}