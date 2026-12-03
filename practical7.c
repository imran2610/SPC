//Convert days into years, weeks and days
#include <stdio.h>
int main()
{
    int days,y,w,d;
    scanf("%d",&days);
    y = days/365;
    w = (days%365)/7;
    d = (days%365)%7;
    printf("%d %d %d",y,w,d);
    return 0;
}
