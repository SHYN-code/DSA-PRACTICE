#include <bits/stdc++.h>
using namespace std;

//!  Check if String is Palindrome or Not
//* Given a string s, return true if the string is a palindrome, otherwise false.

bool palindromeHelper(const string &s,int first, int last){
    if(first>=last) return true;
    if(s[first] != s[last]) return false;
    return palindromeHelper(s,first+1,last-1);
}
bool palindromecheck(const string &s){
    int last = s.length()-1;
    return palindromeHelper(s,0,last);
}
//* Time Complexity: O(N)
//* Space Complexity: O(N

int main()
{
    string s = "hannah";
    cout << palindromecheck(s);
}