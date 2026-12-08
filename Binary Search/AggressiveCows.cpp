#include<iostream>
using namespace std;

// Time Complexity: O(N log N) + O(N) + O(log(max - min))
// Space Complexity: O(1)
bool count(vector<int>& a, int dist, int cows){
    int last = a[0];
    int count = 1;
    for(int i = 0; i < a.size(); i++){
        if(a[i] - last >= dist){
            count++;
            last = a[i];
        }
    }
    if(count >= cows) return true;
    return false;
}

int aggressiveCows(vector<int> &a, int k) {
    sort(a.begin(), a.end());
    int low = 1;
    int high = a[a.size() - 1] - a[0];

    while(low <= high){
        int mid = (low + high)/2;

        if(count(a, mid, k)) low = mid + 1;
        else high = mid - 1;
    }
    return high;
}