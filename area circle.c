// 1. area and circumference of a circle
#include<stdio.h>
int main()
{
    int r;
    float A,C;
    scanf("%d",&r);
    A=3.14*r*r;
    C=2*3.14*r;
    printf("Area=%.2f\n",A);
    printf("Circumference=%.2f",C);
}
