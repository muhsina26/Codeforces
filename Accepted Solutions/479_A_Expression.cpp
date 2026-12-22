#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,ans;
    cin>>a>>b>>c;
   int i;
   int ar[5];
   ar[0]=a+b+c;
   ar[1]=a*b*c;
   ar[2]=a*(b+c);
   ar[3]=(a+b)*c;
   ar[4]=a+b*c;
   ar[5]=c+(a*b);
  sort(ar,ar+6);
  cout<<ar[5];

    return 0;
}