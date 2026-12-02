#include<iostream>
#include<algorithm>
using namespace std;

// Brute Force Solution
// Time Complexity: O(N^2)
// Space Complexity: O(m)
string minWindowSubstring(string s, string t){
    int count = 0;
    int start = -1;
    int minLen = INT_MAX;
    unordered_map<char, int> mpp;
    for(int i = 0; i < s.size(); i++){
        for(int j = 0; i < s.size(); j++) mpp[t[j]]++;
        for(int j = 0; j < s.size(); j++){
            if(mpp[s[j]] > 0) count++;
            mpp[s[j]]--;
            if(count == t.size()){
                if(j - i + 1 < minLen){
                    minLen = j - i + 1;
                    start = i;
                    break;
                }
            }
        }
    }
    return s.substr(start, minLen);
}

// Optimal Solution
// Time Complexity: O(2N + m)
// Space Complexity: O(256)
string minWindowSubstring(string s, string t){
    int l = 0;
    int r = 0;
    int count = 0;
    unordered_map<char, int> mpp;
    int minLen = INT_MAX;
    int start = -1;
    for(int i = 0; i < t.size(); i++) mpp[t[i]]++;
    while(r < s.size()){
        if(mpp[s[r]] > 0) count++;
        mpp[s[r]]--;
        while(count == t.size()){
            if(r - l + 1 < minLen){
                minLen = r - l + 1;
                start = l;
            }
            mpp[s[l]]--;
            if(mpp[s[l]] > 0) count--;
            l++;
        }
        r++;
    }
    return start == -1 ? "" : s.substr(start, minLen);
}

int main(){
    string s;
    string t;
    cin >> s >> t;
    cout << minWindowSubstring(s, t);
    return 0;
}