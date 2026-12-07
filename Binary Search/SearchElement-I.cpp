#include<iostream>
using namespace std;

// Brute Force Solution -> Linear Search with Time Complexity = O(N)

// Optimal Solution
// Time Complexity: O(log N)
// Space Complexity: O(1)
int searchElement(vector<int>& a, int x){
    int low = 0;
    int high = a.size() - 1;
    while(low <= high){
        int mid = (low + high)/2;
        if(a[mid] == x) return mid;
        
        // Left Sorted
        if(a[low] <= a[mid]){
            if(a[low] <= x && x <= a[mid]){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        else{ // Right Sorted
            if(a[mid] <= x && x <= a[high]){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
    }
    return -1;
}

int main(){
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << searchElement(a, x);
    return 0;
}