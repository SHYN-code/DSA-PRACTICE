//! Count Odd elements in an array

#include <bits/stdc++.h>
using namespace std;

int countOdd(const vector<int> &nums){
    int count=0;
    for(int i = 0; i<nums.size(); i++){
        if(nums[i] % 2 != 0){
            count++;
        }
    }
    return count;
}
//* Time Complexity: O(N)
//* Space Complexity: O(1)


//? Using Bitwise AND
//* Binary writes every integer using bits, where each bit is either 0 or 1.
//* The rightmost bit is known as the least significant bit, and that single 
//* bit decides whether an integer is odd or even.
//* Every bit sitting to the left stands for an even amount, so an odd integer 
//* always ends with 1 and an even integer always ends with 0.

//* The bitwise AND operator, written as &, compares two numbers bit by bit and 
//* produces 1 only when both matching bits are 1.

//* Since the number 1 in binary has 1 only in the rightmost spot and 0 everywhere else
//* the expression num & 1 clears out all other bits and isolates just that least significant bit. 
//* Whenever num & 1 equals 1, that array element is odd,
//* giving a fast and direct way to tell which elements in the array should be counted.

int countBit(const vector<int> &nums){
    int oddCount = 0;

    // Check the last bit of every number
    for(int num : nums){
        if((num&1) != 0){
            oddCount++;
        }
    }
    return oddCount;
}
//* Time Complexity: O(N),
//* Space Complexity: O(1)


int main()
{
    vector<int> nums = {2,5,8,11,14};
    cout << "Number of odd numbers : " << countOdd(nums) << endl;

    vector<int> nums1 = {1,2,3,4,5};
    cout << "Number of Odd's : " << countBit(nums1) << endl;
}


