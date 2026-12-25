//Q. 1910 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
string removeOccurrences(string s, string part) {
        int idx = 0;
        while(idx < s.size()){
            if(s[idx]==part[0] && s.substr(idx,part.size()) == part){
                s = s.substr(0,idx) + s.substr(idx+part.size());
                idx = idx-part.size()+1;
                idx = idx < 0  ? 0 : idx;
            }else{
                idx++;
            } 
        }
        return s;
    }
//Time complexity : O(n)
//space complexity : O(1)