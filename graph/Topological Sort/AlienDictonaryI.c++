//Q.953 on leetcode 
//Easy
#include<bits/stdc++.h>
using namespace std;
bool isAlienSorted(vector<string>& words, string order) {
        int n = words.size();
        for(int i=1;i<n;i++){
            string s1 = words[i-1];
            string s2 = words[i];

            for(int j=0;j<s1.size() && j<s2.size();j++){
                if(s1[j]==s2[j]){
                    continue;
                }else if(order.find(s1[j]) > order.find(s2[j])){
                    return false;
                }else{
                    if((j == s1.size()-1 || j==s2.size()-1) && i==words.size()-1){
                        return true;
                    }
                    break;
                }
            }

            if((s1.size() > s2.size()) && i==words.size()-1){
                return false;
            }
        }
         return true;
    }