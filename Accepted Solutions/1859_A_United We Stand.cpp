#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++)
    {
       cin>>arr[i];
    }
    sort(arr.begin(),arr.end(),greater<int>());
    if(arr[0]==arr.back())
    {
        cout<<"-1"<<endl;
       // return;
        continue;
    }
    vector<int>b,c;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==arr[0])
        {
            c.push_back(arr[i]);
        }
        else{
            b.push_back(arr[i]);
        }
    }
    cout<<b.size()<<" "<<c.size()<<endl;
    for(auto x:b)
    {
        cout<<x<<' ';
    }
    cout<<endl;
    for(auto y:c)
    {
        cout<<y<<" ";
    }
    cout<<endl;

}
return 0;}

