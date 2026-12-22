#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int ans=0;
    for(int a=1;a<=n;a++){
        for(int b=a+1;b<=n;b++){
            int c=sqrt(a*a+b*b);
            if(c<=n && c*c==a*a+b*b){
                ans++;
            }
        }
    }
    cout<<ans<<endl;
}