//! Sum of highest and lowest frequency
//* The frequency of a number is how many times it appears in an array. Given an array of integers nums,
//* find the highest frequency and the lowest frequency among the numbers that appear in it. Return the 
//* sum of those two frequencies.

#include <bits/stdc++.h>
using namespace std;

int sumHighestAndLowestFrequency(vector<int> &nums){
    unordered_map<int, int> mpp;
    int maxFreq=0;
    int minFreq=nums.size();
    for(int i = 0; i < nums.size(); i++){
        mpp[nums[i]]++;
    }
    for(const auto& it : mpp){
        int freq = it.second;
        maxFreq = max(maxFreq,freq);
        minFreq = min(minFreq,freq);
    }
    return maxFreq + minFreq;
}
//* Time Complexity : O(N) on average
//* Space Complexity : O(N) 

int main()
{
    vector<int> nums = {4,7,4};
    cout << sumHighestAndLowestFrequency(nums);
}