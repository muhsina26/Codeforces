#include<stdio.h>
int main()
{
   long long int m,n,a,t;
   double height,width;
    scanf("%lld %lld %lld",&m,&n,&a);
    height=ceil((double)n/(double)a);
    width=ceil((double)m/(double)a);
    t=height*width;
    printf("%lld",t);
    return 0;



}
