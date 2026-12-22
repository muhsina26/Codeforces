#include<bits/stdc++.h>
using namespace std;
string toupper(string str,string str2)
{
    for(int i=0;i<str.length();i++)
    {
        if(str[i]>='a' && str[i]<='z')
        {
            str[i]=str[i]-32;
        }
    }
    //cout<<str;
    //return str;
    if(str==str2)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
}
int main(){
    int t;
    cin>>t;
    string str2="YES";
    string str;
    while(t--){

    
    cin>>str;
    toupper(str,str2);}
    //cout<<str<<endl;
   
    return 0;
}