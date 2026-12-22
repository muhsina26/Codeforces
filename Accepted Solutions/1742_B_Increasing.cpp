#include <stdio.h>
int main()
{

    long long int size, i, arr[1000], j, temp, flag = 0, t;
    scanf("%lld", &t);
    while (t--)
    {
        flag = 0;
            scanf("%lld", &size);
        for (i = 0; i < size; i++)
        {
            scanf("%lld", &arr[i]);
        }
        for (i = 0; i < size; i++)
        {
            for (j = 0; j < size; j++)
            {

                if (i != j && arr[i] == arr[j])
                {
                    flag = 1;
                    break;
                }

            }
            if (flag == 1)
                break;
        }
        if (flag == 1)
        {
            printf("No\n");
        }
        if (flag == 0)
        {

            printf("Yes\n");
        }
    }
    return 0;
}
