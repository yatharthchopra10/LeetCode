#include<iostream>
using namespace std;

// Brute Force Solution -> pass each row vector and search the target using binary search with a time complexity of O(n log m)

// Optimal Solution
// Time Complexity: O(log(m + n))
// Space Complexity: O(1)
bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int row = 0;
    int col = matrix[0].size() - 1;

    while(row < matrix.size() && col >= 0){
        if(matrix[row][col] > target) col--;
        else if(matrix[row][col] < target) row++;
        else return true;
    }
    return false;
}

int main(){
    int n, m, target;
    cin >> n >> m >> target;
    vector<vector<int>> matrix(n, vector<int>(m));
    for(int i = 0; i < n; i++) for(int j = 0; j < m; j++) cin >> matrix[i][j];
    cout << searchMatrix(matrix, target);
    return 0;
}