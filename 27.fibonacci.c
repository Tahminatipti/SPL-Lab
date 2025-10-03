//27.display fibonacci series
#include<stdio.h>
int main()
{
    int a[30],n,i;
    scanf("%d",&n);
    a[0]=0;
    a[1]=1;
    i=2;
    while(i<n)
    {
        a[i]=a[i-1]+a[i-2];
        i++;
    }
    printf("\n");
    i=0;
    while(i<n)
    {
        printf(" %d",a[i]);
        i++;
    }
    return 0;
}
