#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,i,j,k,l,b,c,h;
    cin>>t;
    while(t--)
    {
        cin>>b>>c>>h;
        cout<<min(b*2-1,(c+h)*2+1)<<endl;
    }

    return 0;
}