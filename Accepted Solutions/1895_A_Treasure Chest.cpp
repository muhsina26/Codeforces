#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int ans=0;
        int x,y,time;
        cin>>x>>y>>time;
        int diff;
        int extra_walk;
        int diff1=abs(x-y);
        if(x<y && diff1>time )
        {
           
            
             int diff2=diff1-time;
           
         ans=x+diff2+diff1;
        }
       else if(x<y  && diff1<=time)
        {
            diff=y-x;
            ans=x+diff;
        }
        if(x>y)
        {
             ans=x;

        }
       cout<<ans<<endl;

    }
}