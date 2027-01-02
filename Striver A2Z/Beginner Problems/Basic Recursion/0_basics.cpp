#include <bits/stdc++.h>
using namespace std;


//! Recursion Explained: Basics, Call Stack and Examples
//* A function usually performs a task and finishes. A recursive function solves a problem by calling itself with a smaller version of that problem.

//* A function is a named block of code that performs a particular task. It can receive values, perform operations, and optionally return a result.

//* Recursion happens when a function calls itself, directly or through another function.
//* A recursive solution needs three things:
//? Base Case      -- condition that stops further calls -- Stop when N <= 0
//? Recursive Call -- A call to the same function -- Call the function with N - 1
//? Progress       -- Each call moves closer to the base case -- 3 → 2 → 1 → 0

//* The call stack keeps track of function calls that have started but have not finished.
//* Each call gets a separate record, called a stack frame. This record holds information such as the 
//* call’s parameters and where execution should continue after another function returns.

//! Tail Recursion
//* In tail recursion, the recursive call is the last operation. No work remains in that call after the recursive call finishes.
//* The countdown example follows this pattern.
//* Tail recursion does not automatically guarantee constant space
//? Example Printing from N to 1
void printDown(int N){
    if(N<=0){
        return;
    }
    cout << N << '\n';
    printDown(N-1);
}

//! Head Recursion
//* In head recursion, the recursive call happens before the main work.
//* The current call waits for the smaller call to finish before performing that work.
//* The following code prints numbers from 1 up to N. It calls itself with N - 1 first and prints only after that call returns. 
//? Example Printing from 1 up to N
void printup(int N){
    if(N<=0) return;
    printup(N-1);
    cout << N << '\n';
}

//! Returning a Value From Recursion
//* Recursion can also calculate and return a result.
//* Suppose the task is to find the sum of the integers from 1 to N. 
//? Example
int sumToN(int N){
    if(N<=0) return 0;
    return N + sumToN(N-1);
}

//! What Is a Recursion Tree?
//* A recursion tree shows which function call creates each smaller call.
//* Each node represents one call. A connection to a child represents a recursive call made by that node.
//* For sumToN(3), the tree is a single chain because every non-base call makes exactly one smaller call.

//sumToN(3)
//    │
//    └── sumToN(2)
//            │
//            └── sumToN(1)
//                    │
//                    └── sumToN(0)


//? Time Complexity is O(N).
//? Auxiliary Space Complexity is O(N).



int main()
{
    printDown(10);
    printup(10);
    cout << sumToN(20);

return 0;
}