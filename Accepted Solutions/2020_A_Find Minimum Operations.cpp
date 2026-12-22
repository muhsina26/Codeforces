#include<bits/stdc++.h>
using namespace std;
int findmin(int n,int k){
    if(k==1)
    {
        return n;
    }
    else
    {
        int ans=0;
        while(n)
        {
            ans+=n%k;
            n/=k;
        }
        return ans;
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        cout<<findmin(n,k)<<endl;
    }
    return 0;
}