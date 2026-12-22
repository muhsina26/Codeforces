#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        string s;
        cin>>s;
        int c0=0,c1=0;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]=='1')
            {
                c1++;
            }
            else
            {
                c0++;
            }
        }
        if(min(c1,c0)%2!=0)
        {
            cout<<"DA"<<endl;
        }
        else
        {
            cout<<"NET"<<endl;
        }
    }
}