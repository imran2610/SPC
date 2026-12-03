//Calculate amount using compound interest
#include <stdio.h>
int main()
{
    float princ,rate,time,amount;
    scanf("%f %f %f",&princ,&rate,&time);
    amount = princ*pow((1+rate/100),time);
    printf("%.1f",amount);
    return 0;
}
