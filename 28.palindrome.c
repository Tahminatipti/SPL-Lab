//28.palindrome or not
#include<stdio.h>
int main()
{
    int num,renum=0,rem,cnum=0;
    scanf("%d",&num);
    cnum=num;
    while(num>0)
    {
        rem=num%10;
        renum=renum*10+rem;
        num/=10;
    }
    printf("The reverse number is=%d\n",renum);
    if(cnum==renum)
        printf("The number is palindrome\n");
    else
        printf("The number is not palindrome\n");
}
