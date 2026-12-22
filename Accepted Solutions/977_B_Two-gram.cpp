#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    char c[2]={s[0],s[1]};
    int max=-1;
    //int count=0;
    for(int i=0;i<n-1;i++)
    {
        int count=0;
        for(int j=i+1;j<n-1;j++)
        {
            if(s[i]==s[j]&& s[i+1]==s[j+1])
            {
                count++;
            }
        }
        if(count>max)
        {
            max=count;
            c[0]=s[i];
            c[1]=s[i+1];
        }
    }
    cout<<c[0]<<c[1]<<endl;
}