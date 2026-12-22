#include<stdio.h>
#include<string.h>
int main()
{
    char str[101],i,len;
    scanf("%s",str);
    len=strlen(str);
    strlwr(str);
    for(i=0;i<len;i++)
    {
        if(str[i]=='a'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='e'||str[i]=='y')
        {
            continue;
        }
        else
        {
            printf(".%c",str[i]);
        }

    }
    printf("\n");
    return 0;


}
