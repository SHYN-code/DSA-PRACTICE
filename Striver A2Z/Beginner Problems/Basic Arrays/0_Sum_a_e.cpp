//! Sum of Array Elements
#include <bits/stdc++.h>
using namespace std;

long long arraySum(const vector<int> &nums){
    long long sum = 0; 
    for(int value : nums){      // or for(int i = 0; i<nums.size(); i++)
        sum += value;
    }
    return sum;
}

int main()
{
    vector<int> nums = {3,-1,2};
    cout << "Array Sum : " << arraySum(nums) << endl;
}

//* Time Complexity: O(N)
//* Space Complexity: O(1)