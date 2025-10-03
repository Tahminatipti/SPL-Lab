//29.count the number of a digit
#include<stdio.h>
int main()
{
    int n,c=0;
    scanf("%d",&n);
    while(n>0)
    {
        n/=10;
        c++;
    }
    printf("The number of a digit is=%d",c);


}
