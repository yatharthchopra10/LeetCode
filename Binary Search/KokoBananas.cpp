#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search and iterate through every element.

// Optimal Solution
// Time Complexity: O(N x log(max element of array))
// Space Complexity: O(1)
long long count(vector<int>& a, int mid){
    long long total = 0;
    for(int i = 0; i < a.size(); i++){
        total += (a[i] + mid - 1)/mid;
    }
    return total;
}

int minEatingSpeed(vector<int>& a, int h) {
    int low = 1;
    int high = *max_element(a.begin(), a.end());
    while(low <= high){
        int mid = (low + high)/2;

        if(count(a, mid) <= h){
            high = mid - 1;
        }
        else low = mid + 1;
    }
    return low;
}

int main(){
    int n, h;
    cin >> n >> h;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << minEatingSpeed(a, h);
    return 0;
}