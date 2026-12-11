#include<iostream>
using namespace std;

// Optimal Solution
// Time Complexity: O(log (10^9) * n log(m))
// Space Complexity: O(1)
int ub(vector<int>& row, int x){
    int low = 0;
    int high = row.size() - 1;
    
    while(low <= high){
        int mid = (low + high)/2;
        
        if(row[mid] > x) high = mid - 1;
        else low = mid + 1;
    }
    
    return low;
}

int count(vector<vector<int>>& mat, int mid){
    int count = 0;
    for(int i = 0; i < mat.size(); i++)    {
        count += ub(mat[i], mid);
    }
    return count;
}

int median(vector<vector<int>> &mat) {
    int low = INT_MAX;
    int high = INT_MIN;
    int n = mat.size();
    int m = mat[0].size();
    for(int i = 0; i < n; i++){
        low = min(low, mat[i][0]);
        high = max(high, mat[i][m - 1]);
    }
    
    int req = (n*m)/2;
    while(low <= high){
        int mid = (low + high)/2;
        
        int smallEqual = count(mat, mid);
        if(smallEqual <= req) low = mid + 1;
        else high = mid - 1;
    }
    return low;
}

int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> mat(n, vector<int>(m));
    for(int i = 0; i < n; i++) for(int j = 0; j < m; j++) cin >> mat[i][j];
    cout << median(mat);
}