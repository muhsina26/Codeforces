#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin>>n;
    while(n--)
    {
        long long a;
        cin>>a;
        long long arr[a];
        for(int i=0;i<a;i++)
        {
            cin>>arr[i];
        }
        // for(int i=0;i<a;i++)
        // {
        //     cout<<arr[i]<<endl;
        // }
        sort(arr,arr+a);
         long long  highest_product=arr[0]*arr[1];

        long long lowest_product=arr[a-1]*arr[a-2];

        
        
        long long ans=max(highest_product,lowest_product);
        cout<<ans<<endl;
        //ans=0;


    }
}