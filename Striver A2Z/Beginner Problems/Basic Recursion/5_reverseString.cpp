#include <bits/stdc++.h>
using namespace std;

//! Reverse a String I
//* Given an input string as an array of characters, write a function that reverses the string.

void reverseHelper(vector<char> &s,int first,int last){
    if(first>=last) return;
    char temp = s[first];
    s[first] = s[last];
    s[last] = temp;
    reverseHelper(s,first+1,last-1);
}
void reverseString(vector<char> &s){
    int n = s.size();
    reverseHelper(s,0,n-1);
}
//* Time Complexity : O(N)
//* Space Complexity : O(N)

int main()
{
    vector<char> s = {'h','e','l','l','o'};
    reverseString(s);
    for(char ch : s){
        cout << ch;
    }
}