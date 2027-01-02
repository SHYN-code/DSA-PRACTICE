//! Count Digits in a Number
//* Given an integer N, count how many digits are present in it.
//* Only the digits should be counted. If the number is negative, the minus sign is not a digit.
#include <bits/stdc++.h>
using namespace std;

int Count_Digits(int x);

int main()
{

    int n = -12345;
    int x = Count_Digits(n);
    cout << x << endl;

}

int Count_Digits(int x){
    if(x==0){
        return 1;
    }
    int count = 0;
    while(x != 0){
        x/=10;
        count++;
    }
    return count;
}



//* Time Complexity: O(log10 N), because one digit is removed in each iteration.
//* Space Complexity: O(1), because constant space is used.