//! Find the Largest Digit in a Number
#include <bits/stdc++.h>
using namespace std;

int largestDigit(int x){
    int largest = 0;
    while(x != 0){
        int r=abs(x%10);       //abs guarantees r is between 0 and 9
        if(r>largest){
            largest = r;
            if(largest == 9){
                break;
            }
        }
        x/=10;
    }
    return largest;
}

int main()
{
    int x = 5897619;
    int n = largestDigit(x);
    cout << n << endl;
}

//* Time Complexity: O(log10 N)
//* Space Complexity: O(1)