#include <bits/stdc++.h>
using namespace std;

//! Check if a Number is Prime or Not

bool primeHelper(int n, int x){
    if(1LL*x*x > n) return true;
    if(n%x==0){
        return false;
    }
    return primeHelper(n,x+1);
}

bool checkPrime(int n){
    if(n<=1) return false;
    return primeHelper(n,2);
}
//* Time Complexity : O(√N) 
//* Space Complexity : O(√N)

int main()
{
    cout << checkPrime(19) << endl;
    cout << checkPrime(25) << endl;
}