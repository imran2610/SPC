// 8-bit Binary using Shift Operators bookmark_border
// Write a C program that reads an integer N between 0 and 255 and prints its 8-bit binary representation, including leading zeros. Use the right shift (>>) and bitwise AND (&) operators.

// Input Format: A single integer N.

// Output Format: Exactly 8 characters, each 0 or 1, from the most significant bit to the least significant bit.

// Constraints: 0 ≤ N ≤ 255

// Sample Input

// 13
// Sample Output

// 00001101
// Explanation: For each bit position i from 7 down to 0, (N >> i) & 1 gives that bit. 13 = 8 + 4 + 1, so bits 3, 2 and 0 are 1 and the rest are 0, giving 00001101.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",(n>>7)&1);
    printf("%d",(n>>6)&1);
    printf("%d",(n>>5)&1);
    printf("%d",(n>>4)&1);
    printf("%d",(n>>3)&1);
    printf("%d",(n>>2)&1);
    printf("%d",(n>>1)&1);
    printf("%d",(n>>0)&1);
    printf("\n");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
