#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search with Time Complexity = O(N)

// Optimal Solution
// Time Complexity: 2 * O(log N)
// Space Complexity: O(1)
vector<int> getFloorAndCeil(vector<int> a, int x) {
    int low = 0;
    int high = a.size() - 1;
    vector<int> ans(2, -1);
    while(low <= high){
        int mid = (low + high)/2;
        if(a[mid] <= x){
            ans[0] = a[mid];
            low = mid + 1;
        }
        if(a[mid] >= x){
            ans[1] = a[mid];
            high = mid - 1;
        }
    }
    return ans;
}

int main(){
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    vector<int> ans = getFloorAndCeil(a, x);
    for(int i = 0; i < 2; i++) cout << ans[i];
    return 0;
}