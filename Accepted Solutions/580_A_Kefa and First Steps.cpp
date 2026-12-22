#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    int count=1;
    int max=1;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n-1;i++){
        //cin>>arr[i];
        if(arr[i]<=arr[i+1]){
            count++;
           // cout<<"Count: "<<count<<endl;
            if(count>max){
                max=count;
              //  cout<<"Max: "<<max<<endl;
            }
        }
        else{
            count=1;
            //cout<<"Count Reset: "<<count<<endl;
        }
        
    }
    cout<<max<<endl;
    return 0;
}