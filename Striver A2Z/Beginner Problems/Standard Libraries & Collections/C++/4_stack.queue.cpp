#include <bits/stdc++.h>
using namespace std;

int main()
{
//! Stack
//* Stack follows "last in first out"

stack<int> edits;
edits.push(10);
edits.push(20);

cout <<edits.top() << '\n'; // 20
edits.pop();                // Remove 20
cout <<edits.top();  
edits.pop();                // Remove 10

}
