//6.Factorial of a given number
#include<stdio.h>
int main()
{
    int n,fact=1;
    scanf("%d",&n);
    for(int i=2;i<=n;i++)
    {
        fact=fact*i;
    }
    printf("Factorial=%d",fact);
}
