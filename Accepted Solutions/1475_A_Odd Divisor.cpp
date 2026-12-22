#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long set_count=0;
        long long n;
        cin>>n;
        while(n>0)
        {
            if((n&1)==1)
            {
              set_count++;
            }
            n>>=1;
        }
        if(set_count==1)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }
    }
}