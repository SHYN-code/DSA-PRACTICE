//! Perfect Number
//* A Perfect Number is a positive integer that is equal to the sum of its positive divisors, excluding the number itself.

#include <bits/stdc++.h>
using namespace std;

bool isPerfect(int x){
    if(x<=1){
        return false;
    }
    int sum=0;
    for(int i=1; i<x; i++){
        if(x%i==0){
            sum+=i;
        }
    }
    if(sum==x){
        return true;
    }
    return false;
}
//* Time Complexity: O(N)
//* Space Complexity: O(1)


//? Optimal Approach (Summing Divisor Pairs)
//* Only the smaller side of each pair needs to be searched, which means checking up to sqrt(N) is enough.
bool isPerfectNumber(int n){
    if(n<=1){
        return false;
    }
    long long sum = 1;
    for(int i=2; 1LL*i*i<=n; i++){     // 1LL is 1 written as 64-bit long long
        if(n%i==0){
            if(i*i==n){
                sum+=i;
            }else{
                sum+=i+(n/i);     // If i divides N, add its contribution to the sum. In the normal case,
                                  // both i and N / i should be added because both are proper divisors.
            }
        }
    }
    return sum == n;
}
//* Time Complexity: O(sqrt(N))
//* Space Complexity: O(1)

int main()
{
    int x = 6;
    int n = isPerfect(x);
    cout << n << endl;
    int x1 = 28;
    int n1 = isPerfectNumber(x1);
    cout << n1 << '\n';
}