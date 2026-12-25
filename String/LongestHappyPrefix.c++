//Q.1392 on leetcode
//Hard quesiton
#include<bits/stdc++.h>
using namespace std;
string longestPrefix(string s) {
        int i=1,len=0,n=s.size();
        vector<int> Lps(n,0);
        while(i<n){
            if(s[len]==s[i]){
                len++;
                Lps[i] = len;
                i++;
            }else{
                if(len!=0){
                    len = Lps[len-1];
                }else{
                    Lps[i]=0;
                    i++;
                }
            }
        }
        return s.substr(0,len);
    }
//Time complexity : O(n)
//space complexity : O(n)