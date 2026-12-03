// GCD of two numbers bookmark_border
// Write a function gcd that accepts two positive non-zero integer parameters i and j (where 1<= i,j <= 20000)and returns the greatest common divisor of these numbers.

// Sample Input

// 30
// 18
// Sample Output

// 6
int gcd(int i, int j)
{
    int ans =1;
    for(int k = 1;k<=i&&k<=j;k++){
        if(i%k==0&j%k==0){
            ans = k;
        }
    }
    return ans;
}
