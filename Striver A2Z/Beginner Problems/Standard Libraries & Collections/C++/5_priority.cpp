#include <bits/stdc++.h>
using namespace std;
int main()
{

//! Priority queue, max-heap and min-heap
//* A priority_queue selects an item according to priority.
//* With integers, the default max-heap gives the largest value the highest priority.
//* A min-heap gives the smallest value the highest priority.


//? The following code puts the same numbers into both heaps.
//? After one removal from each heap, the max-heap has removed 40 and the min-heap has removed 10.



    priority_queue<int> largest;
    priority_queue<int, vector<int>, greater<int>> smallest;

    for(int value : {10, 20, 40}){
        largest.push(value);
        smallest.push(value);
    }

    cout <<largest.top() << ' ' <<smallest.top() << '\n';    // 40 10

    largest.pop();
    smallest.pop(); 

     cout <<largest.top() << ' ' <<smallest.top() << '\n';    // 20 20

//* In the min-heap declaration, int is the stored type, vector<int> holds the entries, and greater<int> gives smaller values priority.
//* A heap guarantees which value appears at the top. The remaining entries do not need to form a fully sorted sequence.
//* For both heaps, top(), size() and empty() take O(1) time. Removing the top takes O(log N) time.
//* Adding an item takes amortized O(log N) time with the default vector. Heap adjustments typically use O(1) auxiliary space. A push that grows the backing vector can temporarily take O(N) time and O(N) additional memory.


//todo : Functions----
//* top, push(x),pop,size,empty

}