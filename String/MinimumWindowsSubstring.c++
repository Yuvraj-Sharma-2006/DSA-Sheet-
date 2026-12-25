//Q.76 on leetcode
//Hard quesiton
#include<bits/stdc++.h>
using namespace std;
string minWindow(string s, string t) {
        if(t.size() > s.size()){
            return "";
        }

        unordered_map<char,int>  tMap;
        for(char& ch : t){
            tMap[ch]++;
        }

        int required = t.size();
        int st=-1,minLength=INT_MAX,j=0,start_Idx = 0;

        while(j< s.size()){
            if(tMap.count(s[j])){

                if(st==-1){
                    st=j;
                }

                if(tMap[s[j]]>0){
                    required--;
                }
                tMap[s[j]]--;
        
                while(required==0){
                    while(!tMap.count(s[st])){
                        st++;
                    }

                    int currLength = j-st+1;
                    if(minLength > currLength){
                        minLength = currLength;
                        start_Idx = st;
                    }

                    tMap[s[st]]++;

                    if(tMap[s[st]]>0){
                        required++;
                    }
                    st++;
                }
            }
            j++;
        }

        return minLength==INT_MAX ? "" : s.substr(start_Idx,minLength);
    }
//Time complexity : O(n + m)
//space complexity : O(m) m = lowercase english charcter in t