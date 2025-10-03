//25. reverse a given number
#include<stdio.h>
int main()
{
    int num,renum=0,rem;
    scanf("%d",&num);
    while(num>0)
    {
        rem=num%10;
        renum=renum*10+rem;
        num=num/10;
    }
    printf("The reverse number is=%d",renum);
}
