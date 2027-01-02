//! Second Highest Occurring Element
//* Given an array of integers, find the element with the second highest frequency. 
//* If two elements share the same highest frequency, the one with the smaller value
//* is treated as the highest, apply the same rule for the second highest.
//* If no valid second highest frequency exists, return -1.

#include <bits/stdc++.h>
using namespace std;

int secondHighest(vector<int> arr){
    if(arr.empty()) return -1;

    unordered_map<int, int> frequency;
    for(int value : arr){
        frequency[value]++;
    }
    bool hasHighest = false;
    bool hasSecond = false;
    int highestFrequency = 0;
    int secondFrequency = 0;
    int highestElement = 0;
    int secondElement = 0;

    for(auto entry : frequency){
        int currentElement = entry.first;
        int currentFrequency = entry.second;

        if(!hasHighest){
            highestFrequency = currentFrequency;
            highestElement = currentElement;
            hasHighest = true;
        }else if(currentFrequency > highestFrequency){
            secondFrequency = highestFrequency;
            secondElement = highestElement;
            hasSecond = true; 

            highestFrequency = currentFrequency;
            highestElement = currentElement;
        }
        else if(currentFrequency == highestFrequency){
            if(currentElement < highestElement){
                highestElement = currentElement;
            }
        }
        else{
            if(!hasSecond || currentFrequency > secondFrequency || (currentFrequency == secondFrequency && currentElement < secondElement)){
                secondFrequency = currentFrequency;
                secondElement = currentElement;
                hasSecond = true;
            }
        }

    }
    if(!hasSecond){
        return -1;
    }
    return secondElement;
}
//* Time Complexity: O(N)  N is number of elements in the array.
//* Space Complexity: O(K), where K is the number of distinct elements in the array stored in the hash map.

int main()
{
    vector<int> arr {1,1,2,2,2,3,3,4};
    cout << secondHighest(arr);
}