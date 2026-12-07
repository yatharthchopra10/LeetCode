#include<iostream>
using namespace std;

// Brute Force Solution -> XOR method or check if either side has same element or not with a Time Complexity of O(N)

// Optimal Solution
// Time Complexity: O(log N)
// Space Complexity: O(1)
int singleElement(vector<int>& a){
    int n = a.size();

    if(n == 1) return a[0];
    if(a[0] != a[1]) return a[0];
    if(a[n - 1] != a[n - 2]) return a[n - 1];

    int low = 1;
    int high = n - 2;

    while(low <= high){
        int mid = (low + high)/2;

        if(a[mid - 1] != a[mid] && a[mid] != a[mid + 1]) return a[mid];

        // Left half
        if((mid % 2 == 1 && a[mid - 1] == a[mid]) || (mid % 2 == 0 && a[mid] == a[mid + 1])) low = mid + 1;
        else high = mid - 1; // Right half
    }
    return -1;
}