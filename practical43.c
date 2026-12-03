// Factorial of a number using function bookmark_border
// Write a function factorial ( int n ) to calculate the factorial of a number.

//           void factorial ( int n );

// factorial ( int n ) will receive an integer n (where n >=0) as input and print the factorial of n.

// Sample Input

// 4
// Sample Output

// 24
void factorial(int n)
{
    int fact = 1;
    for(int i = 1;i<=n;i++){
        fact = fact*i;
    }
   printf("%d",fact);
}
