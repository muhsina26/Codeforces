#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int origina_ones=0;
        for(char c:s){
            if(c=='1'){
                origina_ones++;
            }
        }
        int total_ones=0;
        for(char c:s){
            if(c=='1'){
                total_ones+=origina_ones-1;
            }
            else{
                total_ones+=origina_ones+1;
            }
        }
        cout<<total_ones<<endl;
    }
}