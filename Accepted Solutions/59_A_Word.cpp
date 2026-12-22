#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int UP_count=0;
    int down_count=0;
    for(int i=0;i<s.size();i++)
    {
        if(s[i]>='A' && s[i]<='Z')
        {
            UP_count++;
        }
        else if(s[i]>='a' && s[i]<='z')
        {
            down_count++;
        }
    }
    
    if(UP_count==down_count || down_count>UP_count)
    {
        for(int i=0;i<s.length();i++)
        {
            s[i]=tolower(s[i]);
        }
         cout<<s<<endl;
    }
    else if(down_count<UP_count)
    {
       for(int i=0;i<s.length();i++)
        {
            s[i]=toupper(s[i]);
        } 
         cout<<s<<endl;
    }
   
}