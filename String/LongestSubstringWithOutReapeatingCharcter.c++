//Q.3 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> map;
        int maxLength=0,len=0;

        for(int i=0;i<s.size();i++){
            if(map.count(s[i])){
                len = min(++len,i-map[s[i]]);
            }else{
                len++;
            }
            map[s[i]] = i;
            maxLength = max(maxLength,len);
        }
        return maxLength;
    }
//Time complexity : O(n)
//space complexity : O(k) k = unique Ascii charcter