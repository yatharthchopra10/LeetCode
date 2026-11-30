#include<iostream>
using namespace std;

int minWindowSubstring(string s, string t){
    int l = 0;
    int r = 0;
    int count = 0;
    unordered_map<char, int> mpp;
    for(int i = 0; i < s.size(); i++) mpp[t[i]]++;
    while(r < s.size()){
        if(mpp[s[r]] > 0) count++;
        mpp[s[r]]--;
        r++;
    }
}