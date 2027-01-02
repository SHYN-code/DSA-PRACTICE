//! Check Whether a Number Is a Palindrome
//* Given an integer n, check whether it is a palindrome number or not.
//* A palindrome number stays the same even after its digits are reversed.

#include <iostream>
#include <string>
using namespace std;

//? BRUTE FORCE
bool checkPalindrome(int x){
    if(x<0){
        return false;
    }
    string s = to_string(x);        //Convert number to string

    int left = 0;
    int right = (int)s.size() - 1;

    while(left<right){
        if(s[left] != s[right]){
            return false;
        }
        left++;
        right--;
    }
    return true;
//* Time Complexity: O(log10 n) because every digit is checked at most once.
//* Space Complexity: O(log10 n) because the number is stored as a string.
}
//? Better : Another approach is to reverse the integer and check with original  (TC: O(log10 n). SC: O(1) )

//? Optimal : Only half of the digits we will reverse
bool check_Pal(int x){
    if(x<0 || (x%10 ==0 && x != 0 )){
        return false;
    }
    int reversedHalf=0;
    while(x>reversedHalf){
        reversedHalf = reversedHalf * 10 + x % 10;
        x/=10;
    }
    return(x==reversedHalf || x==reversedHalf/10);
    // we can write this also instead of the code below 
    // if(x==reversedHalf || x == reversedHalf / 10){
    //      return true;}else{return false;}
//* Time Complexity: O(log10 n)
//* Space Complexity: O(1) 
}

int main()
{
    int x=1234321;
    cout << boolalpha;                  // to print true or false otherwise 1/0
    cout << checkPalindrome(x) << endl;
    cout << check_Pal(x) << endl;
}
