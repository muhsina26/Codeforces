#include<iostream>
using namespace std;
int main()
{
    int temp,num,k,i;
    cin>>num >>k;
    for(i=1;i<=k;i++)
    {
        temp=num%10;
        if(temp!=0)
        {
            num=num-1;
        }
        else
        {
            num=num/10;
        }
    }
    cout<<num;
    

}