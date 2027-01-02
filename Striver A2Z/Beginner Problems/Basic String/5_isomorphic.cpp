//! Isomorphic Strings
//* Given strings s and t of same length, return true if consistently replacing
//* the characters in s can produce t without changing their order. Different
//* characters cannot share a replacement, but a character may map to itself.
//* Otherwise, return false.

#include <bits/stdc++.h>
using namespace std;

bool checkisomorphic(const string &s, const string &t){
    if(s.length() != t.length()){
        return false;
    }
    unordered_map<char, char> forward;
    unordered_map<char, char> reverse;
    for(size_t i=0; i<s.length(); i++){
        char source = s[i];
        char target = t[i];

        if(forward.count(source) && forward[source] != target){     // .count(source) returns either 1 (exists -> true) or 0 (doesn't exist yet -> false).
            return false;
        }

        if(reverse.count(target) && reverse[target] != source){
            return false;
        }
        forward[source] = target;
        reverse[target] = source;
    }
    return true;
}
//* Time Complexity: O(N)
//* Space Complexity: O(1)

int main()
{
    string s = "noon";
    string t = "peep";
    cout << checkisomorphic(s,t) << endl;
}