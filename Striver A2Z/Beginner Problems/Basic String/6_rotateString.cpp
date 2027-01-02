//! Rotate String: Check for a Valid Rotation
//* Given two strings s and goal, return true if s can become goal 
//* after zero or more shifts; otherwise, return false.
//* Each shift moves the first character of the string to it


#include <bits/stdc++.h>
using namespace std;

bool validRotation(const string &s, const string &goal){
    if(s.size() != goal.size()) return false;
    if(s.empty()) return true;
    string x=s;
    for(int i = 0; i<s.length();i++){
        if(x==goal) return true;
        char last = x[x.size()-1];
        for(int j=x.length()-1; j>0;j--){
            x[j] = x[j-1];
        }
        x[0] = last;
    }
    return false;
}
//* Time Complexity: O(N^2)
//* Space Complexity: O(N) (for the copy x)


//? Optimal Approach
bool rotateString(const string &s, const string &goal){
    if(s.size() != goal.size()) return false;
    string doubled = s+s;
    return doubled.find(goal) != string::npos;   // (npos : no position)     // string::npos : t is C++'s sentinel constant returned by .find() 
                                                                             // when the substring does not exist anywhere in doubled Checking != string::npos simply means "was found."
}
//* Time Complexity: O(N)   O(N^2) worst-case with std::string::find
//* Space Complexity: O(N) 


int main()
{
    string s = "water";
    string goal = "terwa";
    cout << validRotation(s,goal) << endl;
    cout << rotateString(s,goal) << endl;
}