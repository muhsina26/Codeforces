#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s1,s2,s3,res;
    cin>>s1;
    cin>>s2;
    cin>>s3;
   // s1.append(s2);
   res=s1+s2;
   sort(res.begin(),res.end());
   sort(s3.begin(),s3.end());
   int x=res.compare(s3);
   if(x==0)
   {
    cout<<"YES"<<endl;
   }
   else
   {
    cout<<"NO"<<endl;
   }





}