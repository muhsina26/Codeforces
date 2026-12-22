#include<bits/stdc++.h>
using namespace std;
int main()
{
    string correct="abc";
    int t;
    cin>>t;
    while(t--)
    {
        int count=0;
        string s;
        cin>>s;
        for(int i=0;i<3;i++)
        {
            if(s[i]!=correct[i])
            {
                count++;
            }
        }
        if(count >2)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }
    }

}