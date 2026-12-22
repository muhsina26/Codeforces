#include<stdio.h>
int main()
{
    long long int f,a;
    scanf("%lld",&f);
    if(f%2!=0)
    {
        a=(f+1)/2;
        printf("-%lld\n",a);
    }
    if(f%2==0)
    {
        a=(f)/2;
        printf("%lld\n",a);
    }
    return 0;
}
