#include<iostream>
using namespace std;

// Brute Force Solution
// Time Complexity: O(k x n) + O(N)
// Space Complexity: O(N)
long double minimizeMaxDistance(vector<int>& a, int k){
    int n = a.size();
    vector<int> howMany(n - 1, 0);
    for(int i = 1; i <= k; i++){
        long double maxi = INT_MIN;
        int idx = -1;
        for(int j = 0; j < n - 1; j++){
            long double diff = a[i + 1] - a[i];
            long double len = diff/(long double)(howMany[i] + 1);
            if(len > maxi){
                maxi = len;
                idx = i;
            }
        }
        howMany[idx]++;
    }
    long double maxAns = -1;
    for(int i = 0; i < n - 1; i++){
        long double diff = a[i + 1] - a[i];
        long double len = diff/(long double)(howMany[i] + 1);
        maxAns = max(maxAns, len);
    }
    return maxAns;
}

