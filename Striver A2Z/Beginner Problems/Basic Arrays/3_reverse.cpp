//! Reverse an Array

#include <bits/stdc++.h>
using namespace std;

void reverseBrute(int arr[], int n){
    if(n<=1) return;
    int *ans = new int[n];
    for(int i = n-1; i>=0; i--){
        ans[n-i-1] = arr[i];
    }
    for(int i = 0; i<n; i++){
        arr[i] = ans[i];
    }
    delete[] ans;
}
//* Time Complexity : O(N)
//* Space Complexity : O(N)


//? Optimal Approach
void reverseOptimal(int arr[], int n){
    int p1=0,p2=n-1;
    while(p1 < p2){
        int temp = arr[p1];
        arr[p1] = arr[p2];
        arr[p2] = temp;
        p1++;
        p2--;
    }
}
//* Time Complexity : O(N)
//* Space Complexity : O(1)


int main()
{
    int arr[] = {5,4,3,2,1};
    int n = 5;

    int arr1[] = {9,8,7,6,5};

    reverseBrute(arr,n);
    for(int i = 0; i<n; i++){
        cout << arr[i] << ' ';
    }
    cout << endl;

    reverseOptimal(arr1,n);
    for(int i = 0; i<n; i++){
        cout << arr1[i] << ' ';
    }
}