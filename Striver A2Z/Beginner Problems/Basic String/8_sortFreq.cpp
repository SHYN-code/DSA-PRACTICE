//! Sort Characters By Frequency
//* Given a string s containing N characters, sort characters by frequency in descending order.
//* All occurrences of the same character must appear inside one contiguous block. Character blocks having the same frequency may appear in any order.
//* Character matching is case-sensitive. Return any valid rearranged string.

#include <bits/stdc++.h>
using namespace std;

string sortFreq(const string &s){
    int n = s.length();
    unordered_map<char, int> frequency;
    vector<char> uniqueCharacters;
    for(char character : s){
        if(frequency.find(character) == frequency.end()){
            uniqueCharacters.push_back(character);
        }frequency[character]++;
    }
    vector<vector<char>> buckets(n+1);
    for(char character : uniqueCharacters){
        buckets[frequency[character]].push_back(character);
    }
    string result;
    result.reserve(n);
    
    for(int count = n; count>=1; count--){
        for(char character : buckets[count]){
            result.append(count,character);
        }
    }
    return result;
}
//* Time Complexity: O(N) on average
//* Space Complexity: O(N + U), simplified to O(N). The Hash Map stores at most U frequencies

int main()
{
    string s = "tree";
    cout << sortFreq(s) << endl;
}