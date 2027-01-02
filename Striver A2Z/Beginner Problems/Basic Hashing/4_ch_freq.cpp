//! Character Frequency
//* Given a string s, count the frequency of every character present in the string.
//* The frequency of each character represents the number of times it occurs in the string.

#include <bits/stdc++.h>
using namespace std;

int main()
{
    string x = "banana";
    unordered_map<char, int> freq;
    for(int i = 0; i<x.length(); i++){
        freq[x[i]]++;
    }
    for(auto p : freq){
        cout << p.first << " -> " << p.second << '\n'; 
    }
}

//* Time Complexity : O(N) ---- N is string length
//* Space Complexity : O(K) ---- K is number of uniqye characters