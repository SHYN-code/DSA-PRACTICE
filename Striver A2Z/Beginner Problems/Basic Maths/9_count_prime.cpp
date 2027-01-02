//! Count of Prime Numbers till N

#include <bits/stdc++.h>
using namespace std;

//* Given an integer n, find and return how many prime numbers lie between 1 and n, including n itself.
int countPrime(int n){
    if(n<=1){
        return 0;
    }
    if(n==2){
        return 1;
    }
    int count=1;
    for(int i = 3; i<=n; i+=2){
        int found=0;
        for(int j = 3; (long long)j*j<=i; j+=2){
            if(i%j == 0){
                found = 1;
                break;
            }
        }
        if(found == 0){
            count++;
        }
    }
    return count;
}
//* Time Complexity : O(N√N)
//* Space Complexity : O(1)


//? Optimal Approach
//* Suppose n = 10 and the numbers 2 through 10 are written in a row. Start with
//* 2. Knowing that 2 is prime also tells something about several other numbers in
//* that row. The numbers 4, 6, 8 and 10 are all larger multiples of 2. Each has 2 as
//* an extra divisor, so all four can be marked as composite in one pass. Leave 2
//* itself unmarked because its only divisors are 1 and 2.

//* The next unmarked number is 3. If a smaller prime divided 3, it would already have marked 3 during its turn. 
//* The only smaller prime was 2, and 2 did not divide it. So 3 is prime and can now mark its own larger multiples.

//* Look at those multiples. The first is 3 × 2 = 6, but 6 was already marked by 2. The next is 3 × 3 = 9. The 9 is still 
//* unmarked, so mark it. The following multiple, 12, is beyond the limit. This method of finding primes by marking their 
//* larger multiples is called the Sieve of Eratosthenes.

int primeuptoN(int n){
    if(n<2){
        return 0;
    }
    vector<bool> prime(n+1,true);
    prime[0] = false;
    prime[1] = false;

    for(int p = 2; p <= n/p; p++){
        if(!prime[p]){
            continue;
        }
        for(int factor = p; factor <= n/p; factor++){
            int multiple = p * factor;
            prime[multiple] = false;
        }
    }
    int primeCount = 0;
    for(int num = 2; num <= n; num++){
        if(prime[num]){
            primeCount++;
        }
    }
    return primeCount;
}
//* Time Complexity : O(N log log N), where N is the upper limit of the range.
//* Space Complexity : O(N).

int main()
{
    int x = 19;
    int y = countPrime(x);
    cout << y << endl;

    int a = 100;
    int b = primeuptoN(a);
    cout << b << endl;
}