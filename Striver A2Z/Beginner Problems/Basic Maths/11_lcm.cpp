//! LCM of Two Numbers
//* Given two positive integers n1 and n2, return their least common multiple (LCM), the smallest positive integer divisible by both numbers.

#include <bits/stdc++.h>
using namespace std;

long long lcmBrute(int x,int y){
    if(x==0 || y==0) return 0;
    long long larger = max(x,y);
    int smaller = min(x,y);
    long long num = larger;
    
    while(num % smaller != 0){
        num += larger;
    }
    return num;
}
//* Time Complexity: O(min(x, y))
//* Space Complexity: O(1)


//? Optimal Approach: Using GCD Formula
//* lcm(x,y) = [x/gcd(x,y) * y]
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
long long lcmOptimal(int x,int y){
    if(x==0 || y==0) return 0;
    int g = gcdEuclid(x,y);
    return 1LL * (x/g) * y;
}
//* Time Complexity: O(log(min(x, y)))
//* Space Complexity: O(1) 

int main()
{
    int x = 14;
    int y = 8;
    long long m = lcmBrute(x,y);
    cout << m << endl;

    long long n = lcmOptimal(x,y);
    cout << n << endl;
}