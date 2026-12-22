#include<stdio.h>
int main()
{
    int a[4],i;
    for(i=0;i<4;i++)
    {
        scanf("%d",&a[i]);
        
    }
    int temp,j;
    for(i=0;i<4;i++)
    {
        for(j=i+1;j<4;j++)
        {
            if(a[i]<a[j])
            {
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
            
        }
       // printf("%d ",a[i]);
        //printf("%d ",a[0]-a[i+1]);
    }
    printf("\n");
    for(i=0;i<3;i++)
    {
        
        printf("%d ",a[0]-a[i+1]);

    }
    return 0;
}