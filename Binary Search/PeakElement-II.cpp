#include<iostream>
using namespace std;

int findIndex(vector<vector<int>>& a, int n, int m, int col){
    int maxi = -1;
    int maxIndex = -1;
    for(int i = 0; i < n; i++){
        if(a[i][col] > maxi){
            maxi = a[i][col];
            maxIndex = i;
        }
    }
    return maxIndex;
}

vector<int> findPeakGrid(vector<vector<int>>& mat) {
    int n = mat.size();
    int m = mat[0].size();
    int low = 0;
    int high = mat[0].size() - 1;

    while(low <= high){
        int mid = (low + high)/2;

        int idx = findIndex(mat, n, m, mid);
        int left = mid - 1 >= 0 ? mat[idx][mid - 1] : -1;
        int right = mid + 1 < m ? mat[idx][mid + 1] : -1;

        if(mat[idx][mid] > left && mat[idx][mid] > right){
            return {idx, mid};
        }
        else if(mat[idx][mid] < left) high = mid - 1;
        else low = mid + 1;
    }
    return {-1, -1};
}

int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> mat(n, vector<int>(m));
    for(int i = 0; i < n; i++) for(int j = 0; j < m; j++) cin >> mat[i][j];
    vector<int> res = findPeakGrid(mat);
    for(int i = 0; i < res.size(); i++) cout << res[i];
    return 0;
}