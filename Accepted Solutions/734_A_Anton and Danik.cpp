#include<stdio.h>
int main()
{
   long long int n,i,count1=0,count2=0;
    char s[100000];
    scanf("%lld",&n);
    scanf("%s",s);
    for(i=0;i<n;i++)
    {

        if(s[i]=='A')
        {
            count1++;
        }
        if(s[i]=='D')
        {
            count2++;
        }

    }
    if(count1>count2)
    {
        printf("Anton\n");
    }
    if(count2>count1)
    {
        printf("Danik\n");
    }
    if(count1==count2)
    {
        printf("Friendship\n");
    }
    return 0;
}
