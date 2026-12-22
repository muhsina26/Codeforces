#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    stack<char>v;
    v.push(s[0]);
    for(int i=1;i<s.size();i++)
    {
        if(!v.empty() && v.top()!=s[i])
        {
            v.pop();
        }
        else
        {
            v.push(s[i]);
        }
    }
    cout<<v.size()<<endl;
}
