//Q. 890 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        vector<string> matching;

        for(string str : words){

            unordered_map<char,char> p,w;
            bool flag = true;

            for(int i=0;i<str.size();i++){
                if(p.count(pattern[i]) && w.count(str[i])){

                    if(p[pattern[i]] != str[i] || w[str[i]] != pattern[i]){
                        flag = false;
                        break;
                    }
                }else if(!p.count(pattern[i]) && !w.count(str[i])){
                    p[pattern[i]] = str[i],w[str[i]] = pattern[i];
                }else{
                    flag = false;
                    break;
                }
            }

            if(flag){
                matching.push_back(str);
            }
        }

        return matching;
    }
//Time complexity : O(n * m) where n is the number of words and m is the length of the pattern
//space complexity : O(m) 