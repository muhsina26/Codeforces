#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int home[n],guest[n],i,j,count=0;
    for(i=0;i<n;i++)
    {
        cin>>home[i];
        cin>>guest[i];
    }
    
    count=0;
    for( i=0;i<n;i++)
    {  //count=0;
        for(j=0;j<n;j++)
        { // count=0;
            if(i!=j)
            {
               // home[i]==guest[j];
               if(guest[j]==home[i])
               {
               
                count++;}
            }
        }
    }
    cout<<count<<endl;
}