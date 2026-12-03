// Reverse and Original number are equal or not? bookmark_border
// Write a program to reverse a 4 digit number and compare it to the original number.

// Input Format

// Each test case will contain a number n where 1000<=n<=9999.
// Output Format

// For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
// Sample Input

// 1234
// Sample Output

// Not Equal
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,reverse,rem,orig;
    scanf("%d",&n);
    orig=n;
    while(n!=0){
        rem = n%10;
        reverse= reverse*10+rem;
          n = n/10;
    }
    if(reverse==orig){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
