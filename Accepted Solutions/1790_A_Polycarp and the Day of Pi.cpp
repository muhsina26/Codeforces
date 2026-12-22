#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int count=0;
    while(t--)
    {
        count=0;
        string s;
        string t="314159265358979323846264338327";
        cin>>s;
        for(int i=0;i<s.size();i++)
        {
    if(s[i]==t[i])
    {
        count++;
    }
    else
    {
        break;
    }
        }
        cout<<count<<endl;
    }
}