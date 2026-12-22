#include <stdio.h>
int main()
{
    long long int s[4], i, temp, count = 0, j;
    for (i = 0; i < 4; i++)
    {
        scanf("%lld", &s[i]);
    }

    for (i = 0; i < 4; i++)
    {
        for (j = i + 1; j < 4; j++)
        {
            if (s[i] > s[j])
            {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    for (i = 0; i < 3; i++)
    {
        if (s[i] == s[i + 1])
        {
            count++;
        }
    }
    printf("%lld\n", count);
    return 0;
}
