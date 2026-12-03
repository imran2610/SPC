// Concentric Number Square Pattern bookmark_border
// Problem Statement
// A mathematical visualization system needs to display a square pattern consisting of multiple concentric layers of numbers.

// Write a C program that accepts an integer N and generates a square pattern of size (2N - 1) × (2N - 1).

// The pattern must satisfy the following conditions:

// The outermost layer must contain the number N.
// Each inner layer must contain a number one less than the surrounding layer.
// The center must contain the number 1.
// The pattern must be symmetrical horizontally and vertically.
// Numbers in each row must be separated by exactly one space.
// No leading or trailing spaces are permitted.
// Input Format
// A single positive integer N.

// Output Format
// Print a concentric number square containing 2N - 1 rows and 2N - 1 columns.

// Constraints
// 1 ≤ N ≤ 9
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int min=0;
    for(int i =1;i<=2*n-1;i++){
        for(int j=1;j<=2*n-1;j++){
            int a=i;
            if(a>n){
                a=2*n-i;
            }
            int b =j;
            if(b>n){
                b =2*n-j;
            }
            if(a<b){
                min=a;
            }else{
                min =b;
            }
            printf("%d",n+1-min);
            if(j<2*n-1){
                printf(" ");
            }
        }
        printf("\n");
    }
}
