//23.GCD&LCM
#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    int p=a;
    int q=b;
    while(b!=0)
    {
        int rem=a%b;
        a=b;
        b=rem;
        int gcd=a;
        printf("G.C.D OF a&b=%d\n",gcd);
        int lcm=(p*q)/gcd;
        printf("L.C.M OF a&b=%d",lcm);
        return 0;


    }
}
