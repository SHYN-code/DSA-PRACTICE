//! GCD of Two Numbers Using the Euclidean Algorithm
//* The GCD of two numbers is the largest positive integer that divides both numbers exactly.

#include <bits/stdc++.h>
using namespace std;

int gcdBrute(int x, int y){
    x=abs(x);
    y=abs(y);
    if(x==0) return y;
    if(y==0) return x;
    for(int i=min(x,y); i>1; i--){
            if(y%i==0 && x%i==0){
                return i;
            }
        }
    return 1;
}
//* Time Complexity: O(min(a, b))
//* Space Complexity: O(1)


//? Optimal Approach: Euclidean Remainder Reduction
//* if a = 48 and b = 18, then repeated subtraction would go 48 -> 30 -> 12. 
//* The final leftover after removing as many 18s as possible is exactly 48 % 18 = 12.
//* That is why the Euclidean Algorithm is usually written as:
//* gcd(a, b) = gcd(b, a % b)

int gcdEuclid(int x, int y){
    x=abs(x);
    y=abs(y);
    if(x==0) return y;
    if(y==0) return x;
    while(y!=0){
        int temp = y;      // Store the current divisor before updating the pair.
        y = x%y;           // The remainder becomes the next smaller subproblem. 
        x=temp;            // Move the old divisor into a for the next iteration. 
    }
    return x;

}
//* Time Complexity: O(log(min(a, b)))
//* Space Complexity: O(1)


int main()
{
    int x = 48;
    int y = 18;
    int s = gcdBrute(x,y);
    cout << s << '\n';

    int m = gcdEuclid(x,y);
    cout << m << '\n';
}