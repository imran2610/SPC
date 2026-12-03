//Sum of the first and the last digit of a 4 digit number
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int first = n/1000;
    int sec = n%10;
    int sum = first+sec;
    printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
