#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        bool odd=false;
        bool even=false;
        int n;
        cin>>n;
        vector<int> arr(n);

        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]%2==0){
                even=true;
            }
            else{
                odd=true;
            }
        }
        if(odd==true && even==true){
            sort(arr.begin(),arr.end());

        }
        
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
            }
        cout << "\n";
    }
}