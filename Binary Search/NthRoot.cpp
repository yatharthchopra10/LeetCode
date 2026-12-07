#include<iostream>
using namespace std;

long long power(int n, int m){
    long long pro = 1;
    for(int i = 1; i <= n; i++){
        pro *= m;
    }
    return pro;
}

int nthRoot(int n, int m) {
    if(m == 0) return 0;
    int low = 1;
    int high = m;
    while(low <= high){
        long long mid = (low + high)/2;
        
        if(power(n, mid) == m) return mid;
        else if(power(n, mid) > m) high = mid - 1;
        else low = mid + 1;
    }
    return -1;
}

int main(){
    int n, m;
    cin >> n >> m;
    cout << nthRoot(n, m);
    return 0;
}