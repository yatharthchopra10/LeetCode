#include<iostream>
using namespace std;

// Optimal Solution -> similar to Book Allocation problem
// Time Complexity: O(N x log(sum - max + 1))
// Space Complexity: O(1)
int count(vector<int>& a, int mid){
    long long sum = 0;
    int count = 1;
    for(int i = 0; i < a.size(); i++){
        if(sum + a[i] <= mid){
            sum += a[i];
        }
        else{
            count++;
            sum = a[i];
        }
    }
    return count;
}

int splitArray(vector<int>& a, int k) {
    int low = *max_element(a.begin(), a.end());
    int high = 0;
    for(int i = 0; i < a.size(); i++) high += a[i];

    while(low <= high){
        int mid = (low + high)/2;

        if(count(a, mid) <= k) high = mid - 1;
        else low = mid + 1;
    }
    return low;
}