// Add one to each digit of a number bookmark_border
// Write a program to add one to each digit of a number.

// Input

// First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.
// Output

// For each input case, add one to each digit of n, and print the new number.
// Sample Input

// 3
// 1239
// 9999
// 19
// Sample Output

// 2350
// 11110
// 30
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    while(n--){
        long long num;
        scanf("%d",&num);
        if(num==0){
            printf("1\n");
        }
        long long temp = num;
        long long adder = 0;
        long long place = 1;
        while(temp>0){
            adder = adder+place;
            place = place*10;
            temp = temp/10;
        }
        printf("%lld\n",num+adder);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
