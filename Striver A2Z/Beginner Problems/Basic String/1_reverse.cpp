//! Reverse a Character Array In Place

#include <bits/stdc++.h>
using namespace std;

void reverseString(string &s){
    int first = 0;
    int last = s.length()-1;
    while(first<last){
        char temp = s[last];
        s[last] = s[first];
        s[first] = temp;
        first++;
        last--;
    }
}
//* Time Complexity : O(N)
//* Space Complexity : O(1)

int main()
{
    string s = "hello";
    reverseString(s);
    for(char ch : s){
        cout << ch;
    }

return 0;
}