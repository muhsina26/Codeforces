#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n];
    int i;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int max=a[0];
    for(i=1;i<n;i++)
    {
        if(a[i]>max)
        {
          max=a[i];
        }
    }
    int sum=0;
    int t;
    for(i=0;i<n;i++)
    {
        t=max-a[i];
        sum+=t;

    }
     cout<<sum;
    //cout<<max;
}