#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n+1];
    for(int i=1;i<=n;i++)
    {
        cin>>arr[i];
    }
    int diff=abs(arr[n]-arr[1]);
    int index1=1;
    int index2=n;
    for(int i=2;i<=n;i++)
    {
        if(abs(arr[i]-arr[i-1])<=diff)
        {
            diff=abs(arr[i]-arr[i-1]);
            index1=i;
            index2=i-1;
        }
    }
    cout<<index1<<" "<<index2<<endl;

}