#include <bits/stdc++.h>
using namespace std;

//! Sum of Digits in a Given Number
//* Given an integer num, repeatedly add all its digits until the result has only one digit, and return it.

int sumDigitsHelper(long long num){
    if(num<=0) return 0;
    return (num%10) + sumDigitsHelper(num/10);
}

int sumDigits(long long num){
    if(num<10) return num;
    return sumDigits(sumDigitsHelper(num));
}
//* Time Complexity: O(log N)  
//* Space Complexity: O(log N) 



//? Bonus 
int addDigitsOptimal(long long num) {
    if (num == 0) return 0;
    return 1 + (num - 1) % 9;
}
//* Time Complexity: O(1)
//* Space Complexity: O(1)


int main()
{
    int num = 529;
    cout << sumDigits(num) << endl;
    cout << addDigitsOptimal(num) << endl;
}