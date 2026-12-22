#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    long long k;
    long long even,odd;
    cin>>n>>k;
    even=n/2;
    odd=n-even;
    if(k<=odd)
    {
        cout<<(2*k)-1<<endl;
    }
    else
    {
        cout<<2*(k-odd)<<endl;
    }


}