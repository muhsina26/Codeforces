#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            /* code */
            cin>>arr[i];
        }
        sort(arr,arr+n);
        int ans=0;
        int l=0;
        int r=n-1;
        while(l<r)
        {
            ans+=(arr[r]-arr[l]);
            l++,r--;
        }
        cout<<ans<<endl;

        
    }
    return 0;
}