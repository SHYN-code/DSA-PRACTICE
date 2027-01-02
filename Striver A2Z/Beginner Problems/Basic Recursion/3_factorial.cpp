#include <bits/stdc++.h>
using namespace std;
//!  Factorial of a Given Number

long long findFactorial(int n){
    if(n<=1) return 1;
    return n*findFactorial(n-1);
}
//* Time Complexity: O(N)
//* Space Complexity: O(N)

int main()
{
    cout << findFactorial(5) << endl;
}