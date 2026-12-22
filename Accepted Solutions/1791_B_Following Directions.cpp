#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,x=0,y=0,flag=0;
    cin>>t;
    while(t--)
    {
        x=0,y=0,flag=0;
        int n;
        cin>>n;
        string s;
        cin>>s;
        for(int i=0;i<n;i++)
        {
         if(s[i]=='U')
         {
            y+=1;
         }
         else if(s[i]=='D')
         {
            y-=1;
         }
         else if(s[i]=='R')
         {
            x+=1;
         }
         else if(s[i]=='L')
         {
            x-=1;
         }
         if(x==1 && y==1)
         {
            //cout<<"Yes"<<endl;
            flag=1;
            break;
         }
         else
         {
            flag=0;
         }
         

        }
        if(flag==1)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
       
        
    }
}