//9. large number among three number
#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    if(a>b&&a>c)
        printf("The largest number is a\n");
    else if(b>a&&b>c)
     printf("The largest number is b\n");
    else
         printf("The largest number is c\n");


}
