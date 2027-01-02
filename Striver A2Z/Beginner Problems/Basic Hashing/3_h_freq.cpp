//! Highest Frequency Element
//* Given an integer array nums, find the element that occurs the maximum number of times in the array.

#include <bits/stdc++.h>
using namespace std;

//? Second method
int mostFreq(const vector<int> &arr){
    if(arr.empty()) return -1;
    unordered_map<int, int> freq;
    int answer=arr[0];
    int maxFreq=0;
    for(int value : arr){
        int currFreq = ++freq[value];
        if(currFreq > maxFreq || (currFreq == maxFreq && value < answer)){
            maxFreq = currFreq;
            answer = value;
        }
    }
    return answer;
}
//* Time Complexity: O(N) on average,
//* Space Complexity: O(K), where K is the number of distinct values stored in the frequency map. 

int main()
{
    vector<int> arr = {1,1,1,2,2,2,2,2,3,3,3,4,4,5,5};
    unordered_map<int, int> arr1 = {};
    for(auto v : arr){
        if(arr1.find(v) != arr1.end()){          //* if fail to find value it returns the end iterator
            arr1[v]++;
        }else{
            arr1[v] = 1;
        }
    }
    int maxFreq = 0;
    int maxElem = 0;
    for(auto x : arr1){
        if(x.second > maxFreq){
            maxFreq = x.second;
            maxElem = x.first;
        }else if(x.second == maxFreq && x.first < maxElem){
            maxElem = x.first;
        }
    }

    cout << maxElem << " -> " << maxFreq << endl;
    cout << mostFreq(arr) << '\n';
}
//* Time Complexity: O(N) average
//* Space Complexity: O(N)