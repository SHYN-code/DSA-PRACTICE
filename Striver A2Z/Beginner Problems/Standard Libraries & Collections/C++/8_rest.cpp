#include <bits/stdc++.h>
using namespace std;

int doubleMark(int mark){
    return 2 * mark;
}
void printMark(int mark){
    cout << mark << ' ';
}
            
int main()
{

//! Sorting in ascending and descending order
//* sort arranges a range in ascending order by default. Adding greater<int>() arranges integers in descending order.

    vector<int> scores = {40, 20, 40, 30};

    sort(scores.begin(), scores.end());                     // 20 30 40 40 

    sort(scores.begin(), scores.end(), greater<int>());     // 40 40 30 20

//? greater<int>() is a comparator, a rule that decides which of two values comes first. 
//?  custom comparator for descending order can return a > b. Equal values must compare as false, so a >= b is unsuitable as a sorting rule.
//? Vector sorting takes O(N log N) comparisons. 

//todo : Functions----
//* sort(first,last)         Arrange smallest first
//* sort(first,last,cmp)     Arrange using a custom rule (greater<int>() for largest first)



//! Finding, counting and adding values
//* Consider [2, 4, 4, 8]. The first 4 appears at index 1, the value 4 appears twice, and the sum of all four numbers is 18. Three different algorithms answer those three questions.

//? The following code finds the first match, counts every match and calculates the sum using STL functions.
    vector<int> values = {2,4,4,8};
    auto pos = find(values.begin(),values.end(),4);
    if(pos != values.end()){
        cout << pos - values.begin() << '\n';     // Index 1
    }
    cout << count(values.begin(), values.end(), 4) << '\n';        // 2
    cout << accumulate(values.begin(), values.end(), 0LL) << '\n'; // 18

//* find returns an iterator. 
//* Count returns the number of matches directly. 

//? min_element and max_element locate the smallest and largest values. Both return iterators
//? For an empty range, both return the end iterator, so check before reading the result with *.
//? These algorithms take O(N) time and O(1) auxiliary space for integers.
//? Writing 0LL starts a long long total

//todo : Functions----
//* find(b,e,x)               Find the first match
//* count(b,e,x)              Count copies
//* accumulate(b,e,start)     Add the values(b.e.0LL)
//* min_element(b,e)          Find the Smallest value
//* max_element(b,e)          Find the Largest value





//! Binary search, lower bound and upper bound
//* On an ascending sorted vector, binary_search answers a yes-or-no question. 
//* lower_bound and upper_bound locate positions. The distinction becomes especially useful when a value appears more than once.

//? The following code finds both ends of the group of 4s in [2, 4, 4, 8] using built-in binary search functions provided by STL.
    vector<int> values1 = {2, 4, 4, 8};

    auto first = lower_bound(values1.begin(), values1.end(), 4);
    auto after = upper_bound(values1.begin(), values1.end(), 4);

    cout << first - values1.begin() << '\n';  // 1
    cout << after - values1.begin() << '\n';  // 3
    cout << after - first << '\n';            // 2 copies of 4               

//* At index 1, the first 4 satisfies “greater than or equal to 4.”
//* At index 3, the value 8 is the first value to satisfy “strictly greater than 4.” 
//* The distance between those positions is 3 - 1 = 2, the exact number of copies.
//* If the target is 8, upper_bound returns end() because no larger value exists. That position still works as a boundary. Reading a value from end() is invalid.

//? On a sorted vector, each search takes O(log N) time and O(1) auxiliary space. Subtracting two vector iterators takes O(1) time.
//? For ordered sets and maps, use the container’s member functions, such as scores.lower_bound(x), for logarithmic lookup.


//todo : Functions----
//* binary_search(b,e,x)           Check for a value
//* lo = lower_bound(b,e,x)        First value at >= x
//* hi = upper_bound(b,e,x)        Find value > x
//* hi - lo                        Count values in group





//! Reversing a sequence and finding the next permutation
//* reverse flips the current order. For example, reversing "CAB" produces "BAC".
//* next_permutation moves to the next arrangement in dictionary order.
//* The arrangement after "BAC" is "BCA".
//* After the final arrangement, "CBA", the function restores "ABC" and returns false.

//? Reversing takes O(N) time. One call to next_permutation takes O(N) time in the worst case. Both use O(1) auxiliary space.


//todo : 
//? we have code = "CAB"       b=code.begin()     e=code.end()
//* reverse(b,e)               Filp the sequence            ("BAC")
//* next_permutation(b,e)      Get the next permiutation    ("BCA" returns true)
//* next_permutation(b,e)      Get the next permiutation    ("CAB" returns true)
//* next_permutation(b,e)      Get the last permiutation    ("CBA" returns true)
//* next_permutation(b,e)      Wrap to the beginning        ("ABC" returns false)

//? A permutation keeps the same characters and changes their order





//! Removing duplicates and unwanted values
//* unique keeps one value from each adjacent group of equal values. Sorting first brings all copies of the same value together.
    vector<int> marks = {40, 20, 40, 30, 20};
    sort(marks.begin(), marks.end());        // 20 20 30 40 40 
    auto newEnd = unique(marks.begin(), marks.end());
    marks.erase(newEnd, marks.end());

//* There are two steps after sorting. unique moves the kept values to the front and returns the position just past the useful part. 
//* The vector still has five positions. erase removes the leftover positions and changes the actual size to three.

//? Removing a target value, or removing adjacent duplicates from sorted data, takes O(N) time and O(1) auxiliary space. If sorting is required first, the overall time becomes O(N log N).

//todo : 
//* p = unique(b,e)                Keep adjacent duplicates ones
//* v.erase(p,e)eg (p,v.end())     Shrink to the kept values
//* p = remove(b,e,4)              skip a target value
//* v.erase(p,e)                   Shrink to the kept value




//! Filling values and building running totals
//* fill writes the same value into every position in a range. 
//* iota writes consecutive values starting from a chosen number. 
//* partial_sum calculates running totals, also called prefix sums.

//? For [2, 4, 8], the running totals are 2, 2 + 4 = 6 and 2 + 4 + 8 = 14. The following code saves those totals in a separate vector.
    vector<int> value = {2, 4, 8};
    vector<int> totals(value.size());     // Make room for three results
    partial_sum(value.begin(), value.end(), totals.begin());

    for(int total : totals){
        cout << total << ' ';  // 2 6 14
    }
    cout << '\n';

//* All three algorithms take O(N) time and O(1) working space for integers. A separate output vector for N running totals requires O(N) storage.

//todo : 
//* fill(b,e,x)        Set every value
//* iota(b,e,start)    Write consecutive values




//! Standard STL maths functions used in DSA
//* pow(base,exponent)           Raise to a power         (returns double-avoid for exact large integers)
//* gcd(a,b)                     Greatest Common Divisor
//* lcm(a,b)                     Least Common Multiple



//! Applying a function with transform and for_each
//* transform calculates a new value for each element and writes the results to a destination. 
//* for_each performs an action on each element. Doubling marks and then printing the doubled marks shows the difference.

//? doubleMark calculates a value, while printMark displays a value.
//*functions written above int main() 
    vector<int> markss = {20, 30, 40};
    vector<int> doubled(markss.size());
    
    // save each doubled mark in the corresponding output position
    transform(markss.begin(), markss.end(), doubled.begin(), doubleMark);

    // Print the values saved in the output vector.
    for_each(doubled.begin(), doubled.end(), printMark);
    cout << '\n';


return 0;
}
