#include<stdio.h>
#include<string.h>
int main()
{
    int r;
    char s[101], t[101];
    scanf("%s%s",s,t);
    r=strcmp(s,strrev(t));
    if(r==0)
    {
        printf("YES\n");
    }
    else
        printf("NO\n");
    return 0;
}
