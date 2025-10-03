//12. character is an alphabet or not
#include<stdio.h>
int main()
{
    char c;
    scanf("%c",&c);
    if((c>=A&&c<=Z)&&(c>=a&&c<=z))
        printf("Alphabet\n");
    else
        printf("Not alphabet");

}
