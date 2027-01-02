#include <bits/stdc++.h>
using namespace std;


//! Parameterized Recursion 
//* In parameterized recursion, a function passes the information needed for the next step through its parameters.
//* Each call receives its own values and uses them to decide what to do next.

//? Consider printCopies(value, remaining). Here, value and remaining are the parameters. In the call printCopies(7, 3), the numbers 7 and 3 are the arguments supplied to them.
//? Example 1. Print a Value X Exactly N Times

void printCopies(int value, int remaining){
    if(remaining <= 0) return;
    cout << value << '\n';
    printCopies(value, remaining - 1);
}


//* Time complexity is O(N).
//* Auxiliary space complexity is O(N).


int main()
{
    printCopies(9,5);


return 0;
}
