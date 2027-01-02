//! Reverse Digits of a Number
//* Given an integer N, return the number formed by reversing its digits.
//* If the number ends with zeroes, those zeroes disappear in the reversed value because a number does not keep leading zeroes.

#include <iostream>
using namespace std;

long long reverse_number(int x){
    long long rev=0;
    while(x != 0){
        int rem=x%10;
        rev=10*rev+rem;
        x/=10;
    }
    return rev;
}

int main()
{
    int x = 45231;
    long long n = reverse_number(x);       // used long long to prevent 32-bit overflow
    cout << n << endl;
}

//* Time Complexity: O(log10 N), because one digit is processed in each iteration.
//* Space Complexity: O(1), because only a few variables are used.
