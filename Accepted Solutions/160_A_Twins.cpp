#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n];
    int i,j,temp,sum=0,sum1=0,count=0;
    for(i=0;i<n;i++)
    {
        cin>>a[i];
        sum+=a[i];
    }
    sum=sum/2;

    for(i=1;i<n;i++)
    {
        temp=a[i];
        j=i-1;
        while(j>=0 && a[j]<temp)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=temp;

    }
  
    for(i=0;i<n;i++)
    {
        sum1+=a[i];
        count++;
        if(sum<sum1)
        {
            break;
        }
    }
    cout<<count;
}