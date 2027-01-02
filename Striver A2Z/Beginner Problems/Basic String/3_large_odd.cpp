//! Largest Odd Number in a String
//* Given a string s containing digits from 0 to 9, find the largest odd number
//*  that appears as a substring of s. A substring is a continuous part of the string.
//*  Its digits must sit next to each other and stay in their original order.
//* Return the answer as a string without leading zeros. If no odd number can be formed,
//*  the answer is the empty string "".

#include <bits/stdc++.h>
using namespace std;

string largestOdd(const string &s){
    int n = s.length();
    int ind = -1;
    int i = n-1;
    while(i>=0){
        int digit = s[i] - '0';
        if(digit % 2 == 1){
            ind = i;
            break;
        }
        i--;
    }
    if(ind == -1){
        return "";
    }
    i=0;
    while(i<=ind && s[i] == '0'){
        i++;
    }
    return s.substr(i,ind-i+1);     // (start,len)
}
//* Time Complexity : O(N)
//* Space Complexity : O(1) 

int main()
{
    string s = "0214638";
    cout << largestOdd(s) << endl;
}