//! Count Divisors
//* Given a positive integer N, find and return the total count of its divisors.

#include <bits/stdc++.h>
using namespace std;

int divisorCount(int x){
    if(x<=0) return 0;
    int count = 0;
    for(int i=1; i<=x; i++){
        if(x%i==0){
            count++;
        }
    }
    return count;
}
//* Time Complexity: O(N)
//* Space Complexity: O(1)


//? Optimal Approach: Checking Divisor Pairs
int countOptimal(int x){
    int count = 0;
    for(int i = 1; 1LL*i*i<=x; i++){
        if(x%i==0){
            if(i*i == x){
                count++;
            }else{
                count+=2;
            }
        }
    }
    return count;
}
//* Time Complexity: O(sqrt(N))
//* Space Complexity: O(1)



int main()
{
    int x = 12;
    int m = divisorCount(x);
    cout << m << endl;

    int n = countOptimal(25);
    cout << n;
}