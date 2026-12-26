//*A pair groups two related values into one item. The fields are named first and second
//*and the two fields can have different types. A roll number and a student name fit naturally into a pair<int, string>.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    pair<int, string> student = {9, "Asha"};
    cout <<student.first << ' ' <<student.second << '\n';
    student.first = 10;
    cout <<student.first <<'\n';

    //? Pair can also hold another pair
    pair<pair<int, char>,int> result = {{7, 'B'}, 85};
    cout <<result.first.second << ' ' <<result.second;
//?Accessing either field takes O(1) time and O(1) auxiliary space.
}