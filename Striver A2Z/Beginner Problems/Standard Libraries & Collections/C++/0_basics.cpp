//*scores of 40, 20, 40 and 30.
//*The C++ Standard Template Library, commonly called the STL, provides ready-made tools for 
//*storing values, arranging data and finding answers like these. A vector can hold all four scores.
//* sort can arrange those scores. A set can keep one copy of each score, and a map can keep the
//* count associated with each score.

//*The word template explains why the same tool can work with different types of data. A vector<int> stores integers.
//*A vector<string> stores strings. Both support familiar operations such as adding a value, checking the size and reading the first element.

//*The line #include <bits/stdc++.h> brings many commonly used headers into a program at once.

//*A namespace groups related names together. Standard library names belong to the std namespace, so the full names
//*are std::vector, std::sort and std::cout. Writing using namespace std; below the include line allows the shorter names
//*vector, sort and cout throughout these examples.

#include <bits/stdc++.h>
using namespace std;
 
int main() {
    vector<int> scores = {40, 20, 40, 30};
 
    // Sort the complete sequence from smallest to largest.
    sort(scores.begin(), scores.end());
 
    for (int score : scores) {     //for each score in scores
        cout << score << ' ';
    }
 
    return 0;
}

//?Reading a vector element at a known index takes O(1) time. Counting every occurrence of a value takes O(N) time because every element must be checked.
//?A vector containing N integers needs storage for those integers. Reading the first integer needs only O(1) auxiliary space, meaning a constant amount of additional working memory. An operation can therefore use O(1) auxiliary space while working on a collection that occupies O(N) space.
