#include<stdio.h>
#include<string.h>
int main()
{
    int value;
    char s1[100];
    char s2[100];
    scanf("%s%s",s1,s2);
    value=stricmp(s1,s2);
    if(value==0)
    {
        printf("0\n");
    }
    if(value==-1)
    {
        printf("-1\n");

    }
    if(value==1)
    {
        printf("1\n");
    }
    return 0;
}

