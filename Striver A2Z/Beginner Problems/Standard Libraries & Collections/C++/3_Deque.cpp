#include <bits/stdc++.h>
using namespace std;

int main()
{

//* A deque, pronounced “deck,” is a double-ended queue. A deque supports insertion and removal at both ends, as well as direct access by index.
//* Suppose ticket 10 needs to go to the front of a line while ticket 40 joins the back. The following code makes both changes and then serves the first ticket.

    deque<int> tickets = {20, 30};

tickets.push_front(10);  // 10 20 30
tickets.push_back(40);   // 10 20 30 40
tickets.pop_front();     // 20 30 40

cout << tickets.front() << ' ' << tickets.back();  // 20 40

//* A deque is useful when both ends matter, such as in problems that process a moving window of values. 
//* The end operations and indexed reads shown take O(1) time and O(1) auxiliary space. Storing N integers requires O(N) space.
}