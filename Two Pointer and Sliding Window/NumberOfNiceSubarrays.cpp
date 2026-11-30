#include<iostream>
using namespace std;

// Time Complexity and Space Comnplexity is same as for Binary Sum because we are converting the given array into a binary array by using the modulo operator.
int count(vector<int> &a, int k){
    if(k < 0) return 0;
    int l = 0;
    int r = 0;
    int count = 0;
    int sum = 0;
    while(r < a.size()){
        sum += a[r] % 2;
        while(sum > k){
            sum -= a[l] % 2;
            l++;
        }
        count += r - l + 1;
        r++;
    }
    return count;
}

int niceSubarrays(vector<int> &a, int k){
    return (count(a, k) - count(a, (k - 1)));
}

int main(){
    int n;
    int k;
    cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i < a.size(); i++) cin >> a[i];
    cout << niceSubarrays(a, k);
    return 0;
}