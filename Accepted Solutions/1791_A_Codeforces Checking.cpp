#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,flag=0;
    cin>>t;
    while(t--)
    {
        flag=0;
        char ch;
        cin>>ch;
        string s={"codeforces"};
        for(int i=0;i<s.size();i++)
        {
            if(s[i]==ch)
            {
               flag=1;
               break;
            }
            else
            {
              //cout<<"NO"<<endl;
              flag=0;

            }
        }
        if(flag==1)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
}