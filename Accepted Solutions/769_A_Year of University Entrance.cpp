
#include<stdio.h>
int main()
{
    int i,n,min=0,j;
    scanf("%d",&n);
    int a[n];
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);



    }
    if(n==1)
    {
        printf("%d\n",a[0]);
    }
    else
    {



        for(i=0; i<n; i++)
        {
            for(j=i+1; j<n; j++)
            {

                if(a[i]>a[j])
                {
                    min=a[i];

                    a[i]=a[j];
                    a[j]=min;

                }
            }

        }

       printf("%d\n",a[n/2]);
    }
    return 0;
}
