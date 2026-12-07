#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search with Time Complexity = O(N)

// Optimal Solution
// Time Complexity: O(log N)
// Space Complexity: O(1)
// Overflow Case: if low and high both become equal to INT_MAX then mid won't be able to store the value so the best solution would be to write mid = low + (high - low)/2 or we can use 'long long' data type for low, high and mid.
int search(vector<int>& nums, int target) {
    int low = 0;
    int high = nums.size() - 1;
    int idx = -1;
    while(low <= high){
        int mid = (low + high)/2;
        if(nums[mid] == target){
            idx = mid;
            break;
        }
        else if(nums[mid] > target) high = mid - 1;
        else low = mid + 1;
    }
    return idx;
}

int main(){
    int n;
    int target;
    cin >> n >> target;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << search(a, target);
    return 0;
}