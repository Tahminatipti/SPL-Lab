//19.simple interest
#include<stdio.h>
int main()
{
    int p,r,t,result;
    printf("PRINCIPAL AMOUNT=");
    scanf("%d",&p);
    printf("RATE INTEREST=");
    scanf("%d",&r);
    printf("TIME DURATION=");
    scanf("%d",&t);
    result=(p*r*t)/100;
    printf("SIMPLE INTEREST=%d",result);
    return 0;

}
