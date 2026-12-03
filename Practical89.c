// Reverse Each Word of a Sentence bookmark_border
// Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

// Input Format

// A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
// Output Format

// The sentence with every word reversed.
// Constraints

// 1 ≤ length of sentence ≤ 200
// Sample Input

// Hello World
// Sample Output

// olleH dlroW
#include <stdio.h>
#include<string.h>
void reverseRange(char str[],int start,int end){
    while(start<end){
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}
/* Include other headers as needed */
int main()
{
    char str[205];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]= '\0';
    int i = 0;
    while(str[i]!='\0'){
        while(str[i]==' '){
            i++;
        }
        int start = i;
        while(str[i]!='\0'&&str[i]!=' '){
            i++;
        }
        int end = i-1;
        reverseRange(str,start,end);
    }
    printf("%s\n",str);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
