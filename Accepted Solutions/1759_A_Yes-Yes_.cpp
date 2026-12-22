#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int flag=0;
        string s;
        cin>>s;
        string temp="";
        for(int i=0;i<18;i++)
        {
            //temp.push_back("Yes");
            temp+="Yes";
        }
        for(int i=0;i<temp.size();i++)
        {
            if(temp.substr(i,s.size())==s)
            {
                //cout<<"YES"<<endl;
                 // break;
                 //return 0;
                 flag=1;
                 break;
            }
            //break;
        }
        //cout<<"NO"<<endl;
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