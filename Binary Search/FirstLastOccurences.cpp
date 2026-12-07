#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search with Time Complexity = O(N)

// Optimal Solution
// Time Complexity: 2 * O(log N)
// Space Complexity: O(1)
int lower(vector<int> & a, int x){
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

int upper(vector<int>& a, int x){
    int low = 0;
    int high = a.size() - 1;
    int ans = a.size();
    while(low <= high){
        int mid = (low + high)/2;
        if(a[mid] > x){
            ans = mid;
            high = mid - 1;
        }
        else low = mid + 1;
    }
    return ans;
}

vector<int> searchRange(vector<int>& a, int x) {
    vector<int> ans(2, -1);
    ans[0] = lower(a, x);
    ans[1] = upper(a, x) - 1;
    if(ans[0] == a.size() || a[ans[0]] != x){
        ans[0] = -1;
        ans[1] = -1;
    }
    return ans;
}

int main(){
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    vector<int> ans = searchRange(a, x);
    for(int i = 0; i < 2; i++) cout << ans[i];
    return 0;
}