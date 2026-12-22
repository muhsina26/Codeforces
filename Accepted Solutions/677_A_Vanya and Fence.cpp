#include<stdio.h>
int main()
{
    int n,h,a,i,count1=0,count2=0,j;
    scanf("%d%d",&n,&h);
    for(i=1;i<=n;i++)
    {
        scanf("%d",&j);
        if(j<=h)
        {
            count1=count1+1;
        }
        if(j>h)
        {
            count2=count2+2;
        }

    }
    printf("%d\n",count1+count2);
    return 0;
}
