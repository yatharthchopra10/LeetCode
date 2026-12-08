#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search, increase the pages one by one starting from the maximum element of the array.

// Optimal Solution
// Time Complexity: O(N) + O(log(sum - max + 1))
// Space Complexity: O(1)
int count(vector<int>& a, int pages){
    int count = 1;
    long long pagesStu = 0;
    for(int i = 0; i < a.size(); i++){
        if(pagesStu + a[i] <= pages){
            pagesStu += a[i];
        }
        else{
            count++;
            pagesStu = a[i];
        }
    }
    return count;
}

int findPages(vector<int>& a, int n, int m) {
    if(m > n) return -1;
    int low = *max_element(a.begin(), a.end());
    int high = 0;
    for(int i = 0; i < a.size(); i++) high += a[i];

    while(low <= high){
        int mid = (low + high)/2;

        if(count(a, mid) > m) low = mid + 1;
        else high = mid - 1;
    }
    return low;
}

int main(){
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << findPages(a, n, m);
    return 0;
}