#include <bits/stdc++.h>
using namespace std;

//! Sum of First N Numbers Using Recursion
//* Given a non-negative integer n, return the sum of all natural numbers from 1 to n using recursion.
//? Parameterized recursion

long long findSum(int n, long long currentSum){
    if(n==0) return currentSum;
    return findSum(n-1,currentSum + n);
}
long long sumFirstN(int n){
    return findSum(n,0);
}
//* Time Complexity: O(N)
//* Space Complexity: O(N)

//? Functional Recursion Approach

long long sumofN(int n){
    if(n==0) return 0;
    return n+sumofN(n-1);
}
//* Time Complexity: O(N)
//* Space Complexity: O(N)


int main()
{
    int n=4;
    cout << "Sum : " << sumFirstN(n) << endl;
    cout << "Sum : " << sumofN(n);
}