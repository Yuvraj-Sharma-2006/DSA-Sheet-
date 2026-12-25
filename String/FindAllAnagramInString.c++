//Q. 438 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
vector<int> findAnagrams(string s, string p) {
        if(p.size() > s.size()){
            return {};
        }

        vector<int> count1(26,0),count2(26,0),index;

        for(int i=0;i<p.size();i++){
            count1[p[i]-'a']++;
            count2[s[i]-'a']++;
        }

        int k = p.size();

        if(count1==count2){
            index.push_back(0);
        }

        for(int i=k;i<s.size();i++){
           count2[s[i]-'a']++;
           count2[s[i-p.size()] - 'a']--;
 
           if(count1==count2){
            index.push_back(i-p.size()+1);
           }
        }

        return index;
    }
//Time complexity : O(n)
//space complexity : O(1)