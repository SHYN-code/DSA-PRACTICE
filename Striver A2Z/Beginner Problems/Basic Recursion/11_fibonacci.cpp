#include <bits/stdc++.h>
using namespace std;

//! Fibonacci Number
//* Given a non-negative integer n, return the n-th Fibonacci number
//* The Fibonacci sequence starts with:
//* F(0) = 0
//* F(1) = 1
//* For every n >= 2:
//* F(n) = F(n - 1) + F(n - 2)

long long fibonacci(int n){
    if(n<=1) return n;
    return fibonacci(n-1) + fibonacci(n-2);
}
//* //* Time Complexity: O(2^N) 
//* Space Complexity: O(N)

int main()
{
    cout << fibonacci(5) << endl;
}