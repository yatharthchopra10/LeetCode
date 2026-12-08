#include<iostream>
using namespace std;

// Brute Force Solution
// Time Complexity: O(N)
// Space Complexity: O(1)
int kthMissing(vector<int>& a, int k){
    for(int i = 0; i < a.size(); i++){
        if(a[i] <= k) k++;
        else break;
    }
    return k;
}

// Optimal Solution
// Time Complexity: O(log N)
// Space Complexity: O(1)
int findKthPositive(vector<int>& a, int k) {
    int low = 0;
    int high = a.size() - 1;

    while(low <= high){
        int mid = (low + high)/2;
        int missing = a[mid] - (mid + 1);

        if(missing < k) low = mid + 1;
        else high = mid - 1;
    }
    return low + k;
}

int main(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << findKthPositive(a, k);
    return 0;
}