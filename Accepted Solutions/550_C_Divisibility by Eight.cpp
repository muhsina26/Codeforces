#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    s="00"+s;
    for(int i=0;i<s.length();i++)
    {
        for(int j=i+1;j<s.length();j++)
        {
            for(int k=j+1;k<s.length();k++)
            {
                long long digit1=s[i]-'0';
                long long digit2=s[j]-'0';
                long long digit3=s[k]-'0';
                if((digit1*100+digit2*10+digit3)%8==0)
                {
                    cout<<"YES"<<endl<<(digit1*100+digit2*10+digit3)<<endl;
                    return 0;
                }
            }
        }
    }
    cout<<"NO"<<endl;
    return 0;
}