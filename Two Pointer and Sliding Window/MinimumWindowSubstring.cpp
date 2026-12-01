#include<iostream>
#include<algorithm>
using namespace std;

// Brute Force Solution
// Time Complexity: O(N^2)
// Space Complexity: O(m)
string minWindowSubstring(string s, string t){
    int count = 0;
    int start = 0;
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
    s.substr(start, minLen);
    return s;
}



int main(){
    string s;
    string t;
    cin >> s >> t;
    cout << minWindowSubstring(s, t);
    return 0;
}