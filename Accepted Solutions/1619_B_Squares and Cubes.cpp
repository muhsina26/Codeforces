#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {  long long int count=0;
        long long int n;
      cin>>n;
     set<long long int>s;
    for(long long int i=1;i*i<=n;i++)
   {
      s.insert(i*i);
     // count++;
     }
   for(long long int i=1;i*i*i<=n;i++)
{
    s.insert(i*i*i);
    //count++;
}


set<long long int>::iterator it;
//for(it=s.begin();it!=s.end();it++)
//{
//cout<<*it<<endl;
        
  //  }
//}
    cout<<s.size()<<endl;
}
}