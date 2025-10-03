//4.percentage of 5 subjects
#include<stdio.h>
int main()
{
    float Bang,Eng,phy,che,math;
    float total,average,percentage;
    scanf("%f%f%f%f%f",&Bang,&Eng,&phy,&che,&math);
    total=Bang+Eng+phy+che+math;
    average=total/5.0;
    percentage=(total/500.0)*100;
    printf("total=%.2f\n",total);
    printf("average=%.2f\n",average);
    printf("percentage=%.2f\n",percentage);
}
