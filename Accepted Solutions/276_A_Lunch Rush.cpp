#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    int a[n],b[n];
    int ans=-999999999;
    int joy;
    for(int i=0;i<n;i++)
    {
        cin>>a[i]>>b[i];


    }
    for(int i=0;i<n;i++)
    {
        if(b[i]>k)
        {
            joy=a[i]-(b[i]-k);
        }
        else
        {
            joy=a[i];
        }
        ans=max(ans,joy);
    }
    cout<<ans<<endl;
}