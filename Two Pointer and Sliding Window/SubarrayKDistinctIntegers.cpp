#include<iostream>
using namespace std;

// Brute Force Solution -> check for each subarray and increment the count by 1.
// Time Complexity: O(N^2)
// Space Complexity: O(1)

// Better Solution -> apply hashing to the Brute Force Solution
// Time Complexity: O(NlogN)
// Space Complexity: O(1)

// Optimal Solution
// Time Complexity: O(2N)
// Space Complexity: O(N)
int countSub(vector<int>& a, int k){
    if(k < 0) return 0;
    int l = 0;
    int r = 0;
    int count = 0;
    unordered_map<int, int> mpp;
    while(r < a.size()){
        mpp[a[r]]++;
        while(mpp.size() > k){
            mpp[a[l]]--;
            if(mpp[a[l]] == 0) mpp.erase(a[l]);
            l++;
        }
        count += r - l + 1;
        r++;
    }
    return count;
}

int subarrayDistinctIntegers(vector<int>& a, int k){
    return countSub(a, k) - countSub(a, k - 1);
}

int main(){
    int n;
    int k;
    cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i < a.size(); i++) cin >> a[i];
    cout << subarrayDistinctIntegers(a, k);
    return 0;
}