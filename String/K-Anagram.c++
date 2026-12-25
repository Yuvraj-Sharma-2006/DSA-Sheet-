//Q.k-Anagram on gfg
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
bool areKAnagrams(string &s1, string &s2, int k) {
        // code here
        if(s1.size() != s2.size()){
            return false;
        }
        
        vector<int> count(26,0);
        
        for(char ch : s1){
            count[ch-'a']++;
        }
        
        int diff = 0;
        
        for(char ch : s2){
            if(count[ch-'a'] > 0){
                count[ch-'a']--;
            }else{
                diff++;
                if(diff > k){
                    return false;
                }
            }
        }
        return true;
    }
//Time complexity : O(n)
//space complexity : O(1)