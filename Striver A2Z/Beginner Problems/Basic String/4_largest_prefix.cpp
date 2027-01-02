//! Longest Common Prefix in an Array of Strings
//* Given an array of strings strs, return the longest starting part, or prefix, shared by every string. Return an empty string "" if no common prefix exists.

#include <bits/stdc++.h>
using namespace std;

string longestPrefix(const vector<string> &s){
    if(s.empty()) return "";
    const string &first = s[0];
    for(int i = 0; i<first.size(); i++){
        for(int row=1; row<s.size(); row++){
            if(i >= s[row].size() || s[row][i] != first[i]){
                return first.substr(0,i);
            }
        }
    }
    return first;
}
//* Time Complexity: O(N × M)  N is the number of strings and $M$ is the length of the shortest string 
//* Space Complexity: O(1) auxiliary space (O(M) for the returned substring).

int main()
{
    vector<string> strs = {"track", "train", "trace"};
    cout << longestPrefix(strs) << endl;
}