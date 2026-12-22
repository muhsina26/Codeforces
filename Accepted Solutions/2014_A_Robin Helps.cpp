#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while (t--)
    {
        int n,k;
        cin>>n>>k;
        int ans=0,gold=0;
        for(int i=0;i<n;i++)
        {
            int curr;
            cin>>curr;
            if(!curr && gold)
            gold--,ans++;
            else if(curr>=k)gold+=curr;
        }
        cout<<ans<<endl;
    }
}