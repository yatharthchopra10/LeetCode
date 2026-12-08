#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search and iterate through every element.

// Optimal Solution
// Time Complexity: O(N x log(max element))
// Space Complexity: O(1)
long long count(vector<int>& a, int mid){
    long long sum = 0;
    for(int i = 0; i < a.size(); i++){
        sum += (a[i] + mid - 1)/mid;
    }
    return sum;
}

int smallestDivisor(vector<int>& a, int sum) {
    int low = 1;
    int high = *max_element(a.begin(), a.end());

    while(low <= high){
        int mid = (low + high)/2;

        if(count(a, mid) <= sum) high = mid - 1;
        else low = mid + 1;
    }
    return low;
}

int main(){
    int n, sum;
    cin >> n >> sum;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << smallestDivisor(a, sum);
    return 0;
}