//Given 2 angles of a triangle, find the 3rd angle
#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int c = 180-(a+b);
    printf("%d",c);
    return 0;
}
