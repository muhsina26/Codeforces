#include<stdio.h>
int main()
{
    int n,a,b;
    scanf("%d",&n);
    int i;
    while(n--)
    {
        scanf("%d%d",&a,&b);
        if(a%b!=0)
        {
            printf("%d\n",(b-(a%b)));
        }
        else
        {
            printf("0\n");
        }
        
        
    }
    
    return 0;
}