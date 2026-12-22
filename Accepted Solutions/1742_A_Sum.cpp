#include<stdio.h>
int main()
{
   long long int a,b,c;
   int t;
    scanf("%d",&t);
    while(t--)
    {
        scanf("%lld%lld%lld",&a,&b,&c);
        if((a+b)==c || (a+c)==b || (b+c)==a)
        {
            printf("Yes\n");

        }
        else
            printf("No\n");
    }
    return 0;
}
