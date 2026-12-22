#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int place_value = 1;  
        int count = 0;
        vector<int> round_numbers;
        while(n>0){
            int last_digit=n%10;
            if(last_digit!=0){
                 count++;
                 round_numbers.push_back(last_digit*place_value);
               
                
            }
             n = n / 10;  
           place_value *= 10;
        }
        cout<<count<<endl;
        for(int i=0;i<round_numbers.size();i++){
            cout<<round_numbers[i]<<" ";
        }
         
        cout<<endl;
    }
}