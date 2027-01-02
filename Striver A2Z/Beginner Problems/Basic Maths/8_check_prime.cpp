//! Check Whether a Number Is Prime
//* A prime number is a positive integer greater than 1 that has no positive divisors other than 1 and itself.

#include <bits/stdc++.h>
using namespace std;

bool isPrime(int x){
    if(x<=1){
        return false;
    }
    if(x==2){
        return true;
    }
    if(x%2==0){
        return false;
    }
    for(int i = 3; (long long) i*i<=x; i+=2){
        if(x%i==0){
            return false;
        }
    }
    return true;
}
//* Time Complexity: O(sqrt(N))
//* Space Complexity: O(1)

int main()
{
    int x = 11;
    int n = isPrime(x);
    cout << n << endl;
}