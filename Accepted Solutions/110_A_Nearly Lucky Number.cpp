#include<stdio.h>
int main()
{
    long long int n,temp,f=0,r,a=0;
    scanf("%lld",&n);
    temp=n;
    while(temp)
    {

        if(temp%10==7||temp%10==4)
        {
            a++;
        }


        temp=temp/10;
    }
    if(a==7||a==4)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}
