//! Valid Palindrome
//* A valid palindrome reds the same forward and backward afterconverting all uppercase 
//* letters to lowercase and removing all non-alphanumeric characters.
//* Alphanumeric characterers include letters and digits.

#include <bits/stdc++.h>
using namespace std;

bool isAlphaNumeric(char ch){
    return(ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9');
}
char toLower(char ch){
    if(ch >= 'A' && ch <= 'Z'){
        return char(ch + 32);
    }
    return ch;
}
bool validPalindrome(string s){
    int left = 0;
    int right = s.size()-1;
    while(left<right){
        while(left < right && !isAlphaNumeric(s[left])){
            left++;
        }
        while(left < right && !isAlphaNumeric(s[right])){
            right--;
        }
        if(toLower(s[left]) != toLower(s[right])){
            return false;
        }
        left++;
        right--;
    }
    return true;
}
//* Time Complexity: O(N)
//* Space Complexity: O(1)


int main()
{
    string s = "hahah";
    cout << validPalindrome(s) << endl;
}