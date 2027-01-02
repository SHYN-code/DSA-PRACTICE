#include <bits/stdc++.h>
using namespace std;

//! Reverse an array 2
//* Given an array nums of n integers, return reverse of the array.

void reverseHelper(vector<int> &nums,int first,int last){
    if(first>=last) return;
    int temp=nums[first];
    nums[first] = nums[last];
    nums[last] = temp;
    reverseHelper(nums,first+1,last-1);
}

vector<int> reverseArray(vector<int> &nums){
    reverseHelper(nums,0,(int)nums.size()-1);
    return nums;
}
//* Time Complexity: O(N)
//* Space Complexity: O(N)

int main()
{
    vector<int> nums = {10,9,8,7,6,5,4,3,2,1};
    vector<int> result = reverseArray(nums);
    for(int x : result){
        cout << x << " ";
    }
}