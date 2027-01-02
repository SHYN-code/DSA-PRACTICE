//! Factorial of a Number
#include <bits/stdc++.h>
using namespace std;

long long factorial_num(int num){
    if(num < 0){
        return -1;      // factorial is undefined for negative numbers
    }
    long long fact = 1;
    for(int i = 1; i <= num; i++){
        fact *= i;
    }
    return fact;
}

int main()
{
    int x = 5;
    long long n = factorial_num(x);
    cout << n << endl;
}

//* Time Complexity: O(N)
//* Space Complexity: O(1)