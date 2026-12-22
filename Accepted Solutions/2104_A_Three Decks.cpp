#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
       int count=a+b+c;
        int val=count/3;
        if(count % 3 == 0 && a <= val && b <= val)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
}