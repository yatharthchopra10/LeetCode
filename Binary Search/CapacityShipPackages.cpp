#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search and iterate through every element.

// Optimal Solution
// Time Complexity: O(N x log(sum - max + 1))
// Space Complexity: O(1)
long long count(vector<int>& a, int mid){
    long long sum = 0;
    int count = 1;
    for(int i = 0; i < a.size(); i++){
        if(sum + a[i] > mid){
            count++;
            sum = a[i];
        }
        else sum += a[i];
    }
    return count;
}

int shipWithinDays(vector<int>& a, int days) {
    int low = *max_element(a.begin(), a.end());
    int high = 0;
    for(int i = 0; i < a.size(); i++) high += a[i];

    while(low <= high){
        int mid = (low + high)/2;

        if(count(a, mid) <= days) high = mid - 1;
        else low = mid + 1;
    }
    return low;
}

int main(){
    int n, d;
    cin >> n >> d;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << shipWithinDays(a, d);
    return 0;
}