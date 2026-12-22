#include<stdio.h>
int main()
{
   long long int costOFeach,TotalMoney,Wanted_banana,borrow,price=0,i,loan;
    scanf("%lld%lld%lld",&costOFeach,&TotalMoney,&Wanted_banana);
    for(i=1;i<=Wanted_banana;i++)
    {
        price=price+i*costOFeach;
    }
    loan=price-TotalMoney;

    if(loan<=0)
    {
        printf("0\n");
    }
    else
        printf("%lld",loan);
    return 0;


}
