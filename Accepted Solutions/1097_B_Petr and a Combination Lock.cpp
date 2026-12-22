#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int flag=0;
   
    for(int num=0;num<(1<<n);num++)
    {
         int sum=0;

        for(int bit=0;bit<n;bit++)
        {
            if(num & (1<<bit))
            {
                sum+=a[bit];
            }
            else
            {
                sum-=a[bit];
            }

        }
        if(sum%360==0)
        {
            flag=1;
            break;

        }
    }
    if(flag==1)
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
   
}