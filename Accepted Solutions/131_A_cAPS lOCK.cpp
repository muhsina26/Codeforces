#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int c=0;
    for(int i=1;i<s.length();i++)
    {
        if(s[i]>='A' && s[i]<='Z')
        {
            c++;
        }
    }
    if(c==s.length()-1)
    {
        for(int i=0;i<s.length();i++)
        {
            if(s[i]>='A' && s[i]<='Z')
            {
                s[i]=s[i]-'A'+'a';
            }
            else if(s[i]>='a' && s[i]<='z')
            {
                s[i]=s[i]-'a'+'A';
            }
        }
    }
    cout<<s;
}