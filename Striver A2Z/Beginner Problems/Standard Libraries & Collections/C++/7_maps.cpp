#include <bits/stdc++.h>
using namespace std;

int main()
{
//! MAP

//* A map stores a key together with an associated value.
//* A roll number can identify a student, while the associated value stores a mark. 
//* Keys are unique, and traversal visits keys in ascending order by default.

//? The following code records two marks, corrects the mark for roll number 7, and prints the corrected record.
    map<int,int> marks;
    marks.insert({7,72});
    marks.emplace(9,91);
    marks[7] = 85;         // Update the existing value

    auto pos = marks.find(7);
    if(pos != marks.end()){
        cout << pos->first << ' ' << pos->second;  // 7 85 
    }

//* pos->first reads the key. pos->second reads the associated value.
//* insert and emplace preserve an existing entry when the same key is supplied again. 
//* racket assignment updates an existing entry or creates a missing entry.
//* One detail matters for lookups. Reading marks[12] creates key 12 with value 0 if the key is missing. find(12) checks the key while preserving the map’s contents.

//? Insertion, lookup, bounds and erasure by key take O(log N) time. size() and empty() take O(1) time. 
//? N integer key-value pairs need O(N) storage, and single-key operations typically need O(1) auxiliary space.

//todo : Functions----
//* a.insert({k,v})       Insert a record
//* a.empalce(k,v)        Build a record
//* a.find(k)             Find a roll number
//* m[k] = v              Update a mark
//* a.lower_bound(k)      First key at least k
//* a.upper_bound(k)      First key above k
//* a.size()              count the keys



//! MULTIMAP

//* A multimap allows several entries to share a key. 
//* club register, for example, can associate several student names with the same club number.

//? The following code prints every name registered under club 7.
    multimap<int,string> clubs = {{7,"Asha"}, {7,"Ravi"}, {9,"Mira"}};
    auto group = clubs.equal_range(7);
    for(auto pos = group.first; pos != group.second; ++pos){
        cout << pos->second << ' ';       //ASHA RAVI
    }

//* equal_range(7) returns two iterators. The first marks the beginning of the matching entries. The second marks the position just past the matching entries. 
//* For a missing club number, both positions are equal and the loop runs zero times.
//* Finding the group takes O(log N) time. Visiting K matching entries adds O(K) time, plus the cost of printing the names. The traversal uses O(1) auxiliary space.


//todo : Functions----
//* a.emplace(k,v)        Add a repeated value
//* a.equal_range(k)      Locate the group
//* a.count(k)            Count matching keys
//* a.erase(k)            Remove that group



//! UNORDERED MAP

//* An unordered_map associates each distinct key with a value using hashing. 
//* A common use in DSA is frequency counting, where a key represents a value and the associated count records how many times that value appears.

//? The following code counts four quiz scores and prints the frequency of 40.
    unordered_map<int, int> frequency;
    for(int score : {40, 20, 40, 30}){
        ++frequency[score];
    }
    cout <<frequency[40];   // 2

//* On the first appearance of 40, bracket access creates an integer count of zero. The increment changes the count to one. On the next appearance, the existing count becomes two.
//* An integer-key update takes O(1) expected time, so counting N scores takes O(N) expected time. A single lookup or update can take O(N) time in the worst case. With D distinct scores, the frequency table typically requires O(D) space.

    
//todo : Functions----
//* ++m[40]           Count the first 40
//* ++m[20]           Count a 20
//* ++m[40]           Count another 40
//* m.at(k)           Read an existing count
//* m.find(k          Test a missing key

}