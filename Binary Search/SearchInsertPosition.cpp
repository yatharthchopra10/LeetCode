#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search with Time Complexity = O(N)

// Optimal Solution
// Time Complexity: O(log N)
// Space Complexity: O(1)
int searchInsert(vector<int>& a, int x) {
    int low = 0;
    int high = a.size() - 1;
    int ans = a.size();
    while(low <= high){
        int mid = (low + high)/2;
        if(a[mid] >= x){
            ans = mid;
            high = mid - 1;
        }
        else low = mid + 1;
    }
    return ans;
}

int main(){
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << searchInsert(a, x);
    return 0;
}