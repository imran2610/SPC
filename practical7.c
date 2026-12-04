//Convert days into years, weeks and days
// Write a C program to input number of days from user and convert it to years, weeks and days.

// You can ignore the concept of leap year in this question.

// Input Format

// Each test case contains an integer denoting total number of days.
// Output Format

// Print the diameter years, weeks and days separated by space.
// Sample Input

// 399
// Sample Output

// 1 4 6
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
