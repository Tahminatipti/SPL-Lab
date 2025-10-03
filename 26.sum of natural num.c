//26.calculate the sum of natural number
#include<stdio.h>
int main()
{
    int n,sum=0,i;
    scanf("%d",&n);
    while(i<=n)
    {
        sum=sum+i;
        i++;
    }
    printf("sum=%d",sum);
}
