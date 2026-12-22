#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        int arr[n],brr[n];
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        for(int i=0;i<n;i++)
        {
            cin>>brr[i];
        }
        int best=-1;
        int count=0;
        int ans=-1;
        for(int i=0;i<n;i++)
        {
            if(arr[i]+count<=q && brr[i]>best)
           {
             best=brr[i];
             ans=i+1;
             count++;

            }
        
        else
        {
            count++;
        }
    }
    cout<<ans<<endl;
    }

}