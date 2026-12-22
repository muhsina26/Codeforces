#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<char>s;
    string si;
    //>>si;
    getline(cin,si);
    for(int i=0;i<si.length();i++)
    {
        if(si[i]!='}'&&si[i]!='{'&&si[i]!=','&&si[i]!=' ')
        {
        s.insert(si[i]);}
    }
    cout<<s.size();
}