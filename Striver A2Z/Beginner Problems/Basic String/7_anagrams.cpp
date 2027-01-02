//! Check If Two Strings Are Anagram
//* Two strings are called anagrams when they contain the same characters with the same frequency, but the order of characters can be different.

#include <bits/stdc++.h>
using namespace std;

//? Brute force : sort by sort(s.begin(), s.end() and same for t and check)

bool isAnagram(const string &s, const string &t){
    if(s.length() != t.length()) return false;
    vector<int> freq(26,0);
    for(char ch : s){
        freq[ch - 'a']++;
    }
    for(char ch : t){
        freq[ch - 'a']--;
    }
    for(int count : freq){
        if(count!=0){
            return false;
        }
    }
    return true;
}
//* Overall time complexity is O(N), where N is the length of the strings.
//* Space complexity is O(1).

int main()
{
    string s = "listen";
    string t = "silent";
    cout << isAnagram(s,t) << endl;
}