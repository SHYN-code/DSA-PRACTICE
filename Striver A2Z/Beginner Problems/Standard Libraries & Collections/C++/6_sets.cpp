#include <bits/stdc++.h>
using namespace std;

int main()
{
//! SET

//* A set keeps one copy of each distinct value, in ascending order by default.
//* Inserting 40, 20, 40 and 30 produces {20, 30, 40}. 
//* The second insertion of 40 leaves the set unchanged.

    set<int> scores = {40,20,40,30};
    auto pos = scores.find(30);
    if(pos != scores.end()){       // end points to element just after last element 
        cout << *pos;
    }

    //? Insertion, lookup and removal by key take O(log N) time.

//todo : Functions----
//* a.insert(x)    Insert a value
//* a.emplace(x)   Build a value
//* a.find(x)      Find the exact value
//* a.lower_bound  Find value at least x
//* a.upper_bound  Find value above x
//* a.erase(x)     Remove a value



//! MULTISET

//* A multiset stores values in sorted order and keeps duplicates. 
//* An important detail is the difference between removing one matching entry and removing every copy of a value.

//? The following code removes one copy of 40, counts the remaining copies and then removes all remaining 40s.

    multiset<int> marks = {20,40,40,40};
    auto pos1 = marks.find(40);
    if(pos1 != marks.end()){
        marks.erase(pos1);          // Remove one copy
    }

    cout <<marks.count(40) << '\n';  // 2
    marks.erase(40);                 // Remove both remaining copies
    cout <<marks.size();             // 1

    //? Finding one copy takes O(log N) time.
    //? Erasing one entry at an already known iterator takes amortized O(1) time
    //? ounting or erasing all K matches by key takes O(log N + K) time. 

//todo : Functions----
//* a.insert(x)           Keep another copy
//* pos = a.find(x)       Find one copy
//* a.erase(pos)          Remove one copy
//* a.count(x)            Count the copies
//* a.erase(x)            Remove all copies



//! UNORDERED SET

//* An unordered_set stores distinct values in a hash table.
//* A hash helps locate a group of entries called a bucket.
//* his makes an unordered set useful for questions such as “Has this ID appeared before?”
//* seen.insert(7) records an ID. seen.count(7) returns 1 when the ID is present and 0 otherwise. 
//* seen.erase(7) removes the ID. Traversal order is unspecified.
//* For integer keys, insertion, lookup and erasure take O(1) time on average and O(N) time in the worst case.
//* Ordinary lookup uses O(1) auxiliary space. Storage includes both the entries and the bucket array, and growing the table can require a new bucket array.


//todo : Functions----
//* a.insert(x)          Add an ID
//* a.emplace(x)         Add another ID
//* a.insert(x)          Try an existing ID
//* a.count(x)           Check for an ID
//* a.erase(x)           Remove an ID
//* a.find(x)            Find a missing ID         result=seen.end()


}
