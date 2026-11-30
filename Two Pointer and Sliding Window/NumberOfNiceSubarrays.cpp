#include<iostream>
using namespace std;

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