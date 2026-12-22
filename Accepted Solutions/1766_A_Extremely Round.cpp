#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int ans=0;
        if(n<=9)
        {
            cout<<n<<endl;
        }
        else
        {
            while(n>=10)

           { n/=10;
            ans+=9;}
            cout<<ans+n<<endl;;
        }
    }
}