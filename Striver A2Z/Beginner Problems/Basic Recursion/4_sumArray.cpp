#include <bits/stdc++.h>
using namespace std;

//! Sum of Array Elements II
//* Given an array nums, find the sum of elements of array using recursion.

long long sumHelper(const vector<int> &nums, size_t idx){
    if(idx==nums.size()) return 0;
    return nums[idx] + sumHelper(nums,idx+1);
}
long long sumOfArray(const vector<int> &nums){
    return sumHelper(nums,0);
}

//* Time Complexity: O(N)
//* Space Complexity: O(N)
int main()
{
    vector<int> nums = {1,2,3};
    cout << sumOfArray(nums);
}