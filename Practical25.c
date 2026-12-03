// Given character is vowel, consonants bookmark_border
// Write a program to input a character from user and check whether the given character is vowel or consonant.

// Input Format

// Each test case contains 1 character.
// Output Format

// Print vowel or consonant as per input.
// Sample Input

// a
// Sample Output

// vowel
#include <stdio.h>
int main()
{
    char n;
    scanf("%c",&n);
    if(n=='a'||n=='e'||n=='i'||n=='o'||n=='u'||n=='A'||n=='E'||n=='I'||n=='O'||n=='U'){
        printf("vowel");
    }
    else{
        printf("consonant");
    }
    return 0;
}
