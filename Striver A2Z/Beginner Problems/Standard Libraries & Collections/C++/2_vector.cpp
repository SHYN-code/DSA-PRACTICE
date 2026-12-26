//*A vector stores elements next to each other in memory and can grow as values are added.
//*Each element has an index, starting at zero. In [72, 85, 91], index 0 holds 72, index 1 holds 85 and index 2 holds 91.

#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> marks = {72, 85, 91};
    marks.push_back(95);
    //? The vector now holds 72,85,91,95.

    cout <<marks.front() << '\n';
    cout <<marks.back() << '\n';
    cout <<marks.at(1) << '\n';   //?marks[1] and marks.at(1) both read the second mark
    cout <<marks.size() << '\n';

    
    //?front(), back() and pop_back() require a nonempty vector.
    //?Indexed access takes O(1) time and O(1) auxiliary space. push_back() takes amortized O(1) time.

    //todo: Basic Functions ----
    //* a[i]
    //* a.at(i)
    //* a.front()
    //* a.back()
    //* a.push_back()
    //* a.popback()     Delete last element of the vector  
    //* a.size()


    //! 80 belongs between 72 and 85. inserts 80 before index 1, then removes the original first mark.

    vector<int> marks1 = {72, 85, 91};
    marks.insert(marks.begin() + 1, 80);  //? 72, 80, 85, 91
    marks.erase(marks.begin());
    //*Inserting or erasing in the middle can take O(N) time because later elements must shift.


    //? reserve(100) makes room for at least 100 elements. The current number of elements stays the same.
    //? resize(100) changes the number of elements to 100. For a growing vector<int>, the new integers are zero by default.
    //? clear() removes every element. The size becomes zero, and the allocated capacity remains available for reuse.
    //? marks.swap(other) exchanges the contents of two vectors. With the default allocator, the exchange takes O(1) time and O(1) auxiliary space.

    //todo: More functions ----
    //* a.insert(pos,x)
    //* a.erase(pos)
    //* a.swap(other)
    //* a.resserve(k)  allocates memory for a specified number of elements without chnging the vector size  a.capacity() increases to k
    //* a.resize(k)
    //* a.clear()
    //* a.empty()      gives true or false


    //! Moving through a vector with an iterator
    
    for(auto pos = marks.begin(); pos != marks.end(); ++pos){
        cout << *pos << ' ';
    }

    //* auto lets the compiler determine the iterator type.
    //* Visiting the entire vector takes O(N) time and O(1) auxiliary space.

}
