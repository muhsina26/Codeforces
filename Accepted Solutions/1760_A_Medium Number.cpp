#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a[3];
        int i,j,temp;
        for(i=0;i<3;i++)
        {
            cin>>a[i];
        }
        for(i=1;i<3;i++)
        {
            temp=a[i];
            j=i-1;
            while(j>=0&&a[j]>temp)
            {
                a[j+1]=a[j];
                j--;
            }
            a[j+1]=temp;

        



        }
        cout<<a[1]<<endl;
       
    }
}