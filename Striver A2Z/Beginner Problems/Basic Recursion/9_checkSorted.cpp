#include <bits/stdc++.h>
using namespace std;

//! Check if the Array is Sorted II
//* Given an array nums of n integers, return true if the array nums is sorted in non-decreasing order or else false.

bool sorted(const vector<int> &nums, int i){
    if(i>=(int)nums.size() -1 ) return true;
    if(nums[i] > nums[i+1]) return false;
    return sorted(nums,i+1);
}
bool isSorted(const vector<int>& nums){
    return sorted(nums,0);
}
//* Time Complexity: O(N)
//* Space Complexity: O(N) (recursion call stack)

int main()
{
    vector<int> nums = {1,2,3,4,5};
    cout << boolalpha << isSorted(nums) << endl;
}