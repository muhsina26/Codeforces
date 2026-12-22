#include<stdio.h>
int main()
{
    int n,i,count=0;

    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        int a[n];
        scanf("%d",&a[i]);
        if(a[i]==1)
        {
            count++;
        }
    }
    if(count!=0)
    {
        printf("HARD\n");
    }
    else
        printf("EASY\n");

}
