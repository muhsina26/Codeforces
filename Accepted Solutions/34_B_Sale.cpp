#include<bits/stdc++.h>
using namespace std;
int main()
{
    int m,n;
    cin>>m>>n;
    int arr[m];
    for(int i=0;i<m;i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+m);
    //    for(int i=0;i<m;i++)
    //   {
    //       cout<<arr[i]<<" ";
    //   }

    int sum=0;
    int count=1;
    for(int i=0;i<m;i++)
    {
        if(arr[i]<0 && count<=n)
        {
            sum-=arr[i];
            count++;
        }
        
        

    }
    cout<<sum<<endl;
}