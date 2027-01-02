//! Count Odd Digits in a Numbe
//* Given a number, return the count of odd digits it contains.
//* A digit is odd when dividing it by 2 leaves a remainder of 1.
#include <iostream>
using namespace std;

int count_odd(int x){
    if(x==0){
        return 0;
    }
    int count = 0;
    while(x!=0){
        int n=x%10;
        if(n%2 != 0){
            count++;
        }
        x/=10;
    }
    return count;
}

int main()
{
    int x = 45231;
    int n = count_odd(x);
    cout << n << endl;

return 0;
}

//* Time Complexity: O(log10 N), because one digit is processed in each iteration.
//* Space Complexity: O(1), because constant space is used.