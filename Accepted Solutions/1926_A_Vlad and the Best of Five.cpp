#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string S;
        cin>>S;
        int acount=0;
        int bcount=0;
        for(int i=0;i<5;i++)
        {
            if(S[i]=='A')
            {
                acount++;
            }
            else{
                bcount++;
            }
        }
        if(acount>bcount)
        {
            cout<<"A"<<endl;
        }
        else
        {
            cout<<"B"<<endl;
        }
    }
}