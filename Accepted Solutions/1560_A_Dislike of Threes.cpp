#include<bits/stdc++.h>
using namespace std;
int main()
{
  int count=1;
    int arr[1001];
    for(int i=1;i<=1666;i++)
    {
        if(i%3!=0 && i%10!=3)
        {
            arr[count++]=i;
        }
        
    }
    int t;
    cin>>t;
    while(t--)
    {
        int k;
        cin>>k;
        cout<<arr[k]<<endl;
    }
}