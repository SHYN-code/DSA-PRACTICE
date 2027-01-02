//! Two Sum: Find Indices of Two Numbers with a Target Sum

#include <bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int> &nums, int target){
    int n = nums.size();
    if(n<2) return {};

    unordered_map<long long, int> valueToIndex;
    for(int i = 0; i<n;i++){
        long long complement = (long long) target - nums[i];
        if(valueToIndex.find(complement) != valueToIndex.end()){
            return {valueToIndex[complement],i};
        }
        valueToIndex[nums[i]] = i;
    }
    return {};
}
//* Time Complexity: O(N)
//* Space Complexity: O(N)

int main()
{
    vector<int> nums = {2,7,11,15};
    int target = 9;
    vector<int> ans = twoSum(nums,target);
    if(ans.empty()){
        cout << "No pair found\n";
    }else{
        cout << "Indicies : " << ans[0] << ", " << ans[1] << '\n';
    }
}
