#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s1="qwertyuiopasdfghjkl;zxcvbnm,./";
    char c;
    cin>>c;
    string s;
    cin>>s;
    if(c=='R')
    {
        for(int i=0;i<s.length();i++)
        {
            for(int j=0;j<s1.length();j++)
            {
                if(s[i]==s1[j])
                {
                    s[i]=s1[j-1];
                }
            }
        }
    }
    if(c=='L')
    {
        for(int i=0;i<s.length();i++)
        {
            for(int j=0;j<s1.length()-1;j++)
            {
                if(s[i]==s1[j])
                {
                    s[i]=s1[j+1];
                    break;
                }
            }
        }
    }
    cout<<s<<endl;

}