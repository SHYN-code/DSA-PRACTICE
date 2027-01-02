//! Check If a Number Is an Armstrong Number
//* An Armstrong number, also known as a Narcissistic number, is a number that is equal to the sum of its own digits,
//* where each digit is raised to the power of the total number of digits.

#include <bits/stdc++.h>
using namespace std;

bool armstrong_num(int num){
    if(num < 0){
        return false;
    }
    int count=0;
    int x = num;
    while(x!=0){
        x/=10;
        count++;
    }
    int n = num;
    long long power=0;
    for(int i = 0; i < count; i++){
        int r = n%10;
        long long term = 1;
        for(int j = 0; j < count; j++){
            term*=r;
        }
        power+=term;
        n/=10;
    }
    if(power == num){
        return true;
    }
    return false;
}
//* Time Complexity: O(d^2) or O((log10 N)^2)
//* Space Complexity: O(1), because only a few variables are used.


int main()
{
    int x = 153;
    bool n = armstrong_num(x);
    cout << n << endl;
}
