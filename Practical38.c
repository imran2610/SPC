// Generate Prime numbers bookmark_border
// Write a program to generate and print all the primes in the first n positive integers. 

// Input

// Each test case will contains a single integer n where n >=2.
// Output

// For each input case, generate and print all the primes in the first n positive integers.
// Sample Input

// 10
// Sample Output

// 2
// 3
// 5
// 7
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,num,isprime=0;
    scanf("%d",&n);
    for(int num = 2;num<=n;num++){
        isprime = 1;
        for(int i =2; i<=num-1;i++){
            if(num%i==0){
                isprime = 0;
                break;
            }
        }
        if(isprime==1){
            printf("%d\n",num);
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
