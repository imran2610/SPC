// Find Number of digits in a number using function bookmark_border
// Write a function to print the number of digits in a given number.

// Input Format

// First line contains a number n.
// Output Format

// Print the total number of digits in n.
// Sample Input:

// 756
// Sample Output:

// 3
void numDigits(int n)
{
  if(n==0){
      printf("1");
      return;
  }
    int count = 0;
    while(n>0){
        n = n/10;
        count++;
    }
    printf("%d",count);
}
