//8.covert a person name into abbreviated
#include<stdio.h>
int main()
{
    char fname[10],mname[10],lname[10];
    printf("Enter full name:");
    scanf("%s %s %s",fname,mname,lname);
    printf("Abbreviated name:");
    printf("%c. %c. %s\n",fname[0],mname[0],lname);
}
