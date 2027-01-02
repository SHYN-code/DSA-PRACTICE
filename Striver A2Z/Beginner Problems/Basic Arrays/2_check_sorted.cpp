//! Check If an Array Is Sorted in Ascending Order

#include <bits/stdc++.h>
using namespace std;

bool isSorted(const vector<int> &nums){
    for(int i = 1; i<nums.size(); i++){
        if(nums[i] < nums[i-1]){
            return false;
        }
    }
    return true;
}
//* Time Complexity: O(N) 
//* Space Complexity: O(1)

int main()
{
    vector<int> nums = {1,2,3,4,5};
    cout << isSorted(nums) << '\n';
}