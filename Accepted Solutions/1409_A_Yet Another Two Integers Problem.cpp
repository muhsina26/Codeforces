#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        int n=abs(a-b)/10;
        if(abs(a-b)%10!=0)
        {
            n++;
        }
        cout<<n<<endl;
    }
}