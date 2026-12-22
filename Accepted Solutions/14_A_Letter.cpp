#include<bits/stdc++.h>
using namespace std;
int main()
{
    char arr[101][101];
    int m,n;
    cin>>m>>n;
    arr[m][n];
    int i,j;
    int NewRowStart=99999,NewRowEnd=-999999,NewColStart=999999,NewColEnd=-999999;
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            if(arr[i][j]=='*')
            {
                NewRowStart=min(NewRowStart,i);
                NewRowEnd=max(NewRowEnd,i);
                NewColStart=min(NewColStart,j);
                NewColEnd=max(NewColEnd,j);
            }
        }
    }
    for(int i=NewRowStart;i<=NewRowEnd;i++)
    {
        for(j=NewColStart;j<=NewColEnd;j++)
        {
            cout<<arr[i][j];
        }
        cout<<endl;
    }

}