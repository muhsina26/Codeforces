#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    vector<string>v(n);
    for(int i=0;i<n;i++)
    {
        cin>>s;
       // v.push_back(s);
       v[i]=s;
    }
    map<string,int>freq_map;
    for(int i=0;i<v.size();i++)
    {
        freq_map[v[i]]++;
    }
    string winner;
    int maximum=0;
    map<string,int>::iterator it;
    for(it=freq_map.begin();it!=freq_map.end();it++)
    {
        if(it->second>maximum)
        {
            winner=it->first;
            maximum=it->second;
        }
    }
    cout<<winner<<endl;




}