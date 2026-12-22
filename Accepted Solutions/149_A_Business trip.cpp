#include<bits/stdc++.h>
using namespace std;
int main()
{
    int k;
    cin>>k;

    int a[12];
    for(int i=0;i<12;i++)
    {
        cin>>a[i];
    }
   // int sum=0;
    sort(a,a+12);
    int sum=0;
    int count=0;
    
    
    for(int i=11;i>=0;i--)
    {
        
      
        if(sum>=k)
        {
            break;
            
           
           
        }
        else
        {
            sum+=a[i];
            count++;
        }
        
        
    }
    if(sum>=k)
    {
        cout<<count<<endl;
    }
    else
    {
        cout<<"-1"<<endl;
    }
    //cout<<count<<endl;
    }
