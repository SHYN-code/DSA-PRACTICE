//! Count Distinct Elements
//* Given an integer array nums, count the number of distinct elements present in the array.
//* Input: nums = [1, 2, 2, 3, 1, 4]     :     OUTPUT = 4

#include <bits/stdc++.h>
using namespace std;

int countDist(int arr[], int n){
    if(n<=0) return 0;
    unordered_map<int, int> freq;
    for(int i=0;i<n;i++){
        freq[arr[i]]++;
    }
    // int count=0;
    // for(auto p : freq){
    //     count++;
    // }
    // return count;
    return freq.size();
}

int main()
{
    int arr[] = {1,1,2,3,3,3,4,5,6,6};
    int n = 10;
    cout << countDist(arr,n);
}

//* Time Complexity: O(N) average (O(N^2) worst case)
//* Space Complexity: O(N) 