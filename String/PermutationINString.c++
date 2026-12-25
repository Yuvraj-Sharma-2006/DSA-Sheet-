//Q.567 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size()){
            return false;
        }
        int n = s1.size();

        vector<int> count1(26,0),count2(26,0);

        for(int i =0; i < s1.size() ;i++){
            count1[s1[i]-'a']++;
            count2[s2[i]-'a']++;
        }

        if(count1==count2) return true;

        for(int i=s1.size();i<s2.size();i++){
           count2[s2[i-n]-'a']--;
           count2[s2[i]-'a']++;

           if(count1==count2){
             return true;
           }
        }

        return false;
    }
//Time complexity : O(n)
//space complexity : O(1)