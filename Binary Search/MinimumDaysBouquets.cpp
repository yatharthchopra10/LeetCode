#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search and iterate through every element.

// Optimal Solution
// Time Complexity: O(N x log(max - min + 1))
// Space Complexity: O(1)
long long count(vector<int>& a, int mid, int k){
    long long total = 0;
    long long count = 0;
    for(int i = 0; i < a.size(); i++){
        if(a[i] <= mid){
            count++;
        }
        else{
            total += count/k;
            count = 0;
        }
    }
    total += count/k;
    return total;
}

int minDays(vector<int>& a, int m, int k) {
    int low = *min_element(a.begin(), a.end());
    int high = *max_element(a.begin(), a.end());

    long long n = a.size();
    if((long long)m*k > n) return -1;

    while(low <= high){
        int mid = (low + high)/2;

        if(count(a, mid, k) >= m) high = mid - 1;
        else low = mid + 1;
    }
    return low;
}

int main(){
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << minDays(a, m, k);
    return 0;
}