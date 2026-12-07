#include<iostream>
using namespace std;

int floorSqrt(int n) {
    int low = 1;
    int high = n;
    while(low <= high){
        long long mid = (low + high)/2;
        if((mid * mid) > n) high = mid - 1;
        else low = mid + 1;
    }
    return high;
}

int main(){
    int n;
    cin >> n;
    cout << floorSqrt(n);
    return 0;
}