 /*  #include <boost/algorithm/string.hpp>
//#include <iostream>
using namespace boost::algorithm; 
//#include<bits/stdc++.h> */
#include<algorithm>
#include<string>
#include<iostream>
using namespace std;
int main()
{
string s;
string part="WUB";
cin>>s;
while(s.find(part)!=-1 )
{
    s.replace(s.find(part),part.length()," ");
   // s=s+" ";
   // cout<<s;
//trim_left(s);
       //trim_left(s);
}
       //trim_left(s);
cout<<s;
}