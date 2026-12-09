#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search and iterate through every element
// Time Complexity: O(N x M)

// Optimal Solution
// Time Complexity: O(N x logM)
// Space Complexity: O(1)
int lowerBound(vector<int>& a, int k){
    int low = 0;
    int high = a.size() - 1;
    int ans = a.size();
    while(low <= high){
        int mid = (low + high)/2;

        if(a[mid] >= k){
            ans = mid;
            high = mid - 1;
        }
        else low = mid + 1;
    }
    return ans;
}

int maxRow(vector<vector<int>>& matrix, int n, int m){
    int max = 0;
    int idx = -1;
    for(int i = 0; i < n; i++){
        int count = m - lowerBound(matrix[i], 1);
        if(count > max){
            max = count;
            idx = i;
        }
    }
    return idx;
}

int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> matrix(n, vector<int>(m));
    for(int i = 0; i < n; i++) for(int j = 0; j < m; j++) cin >> matrix[i][j];
    cout << maxRow(matrix, n, m);
    return 0;
}