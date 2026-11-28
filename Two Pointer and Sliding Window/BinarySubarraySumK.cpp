#include<iostream>
using namespace std;

// Brute Force Solution and Better Solution -> do from count subarrays with sum K question of arrays

// Optimal Solution
// Time Complexity: (O(N) + O(N))*2 -> O(N) for the outer
int binarySubarray(vector<int> &a, int goal){
    if(goal < 0) return 0;
    int l = 0;
    int r = 0;
    int count = 0;
    int sum = 0;
    while(r < a.size()){
        sum += a[r];
        while(sum > goal){
            sum -= a[l];
            l++;
        }
        if(sum <= goal) count += r - l + 1;
        r++;
    }
    return count;
}

int main(){
    int n;
    int goal;
    cin >> n >> goal;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << (binarySubarray(a, goal) - binarySubarray(a, goal - 1));
    return 0;
}