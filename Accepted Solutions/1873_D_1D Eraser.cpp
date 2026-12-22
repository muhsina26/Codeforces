#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int n,k;
    
    string s;
    while(t--)
    {
        cin>>n>>k;
        cin>>s;
        int res=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='B')
            {
                res++;
                i+=k-1;
            }
        }
        cout<<res<<endl;
    }
}