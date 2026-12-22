#include<bits/stdc++.h>
using namespace std;
int main(){
    int x,y,z;
    int ans;
    cin>>x>>y>>z;
    
  int  m=max({x,y,z});
   int mi=min({x,y,z});
   //cout<<m<<" "<<mi<<endl;

    ans=m-mi;
    cout<<ans<<endl;
    return 0;
}