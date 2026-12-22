#include<iostream>
using namespace std;
int main()
{
     string s;
    int count=1;
    int i;
    cin>>s;
    for(i=1;i<s.length();i++)
    {
        if(s[i]==s[i-1])
        {
            count++;
            if(count==7)
            {
                cout<<"YES"<<endl;
                return 0;
            }
        }
        else
        {
            count=1;
        }
    }
    cout<<"NO"<<endl;

}