//Q. 125 on leetcode
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;
bool isPalindrome(string s) {
        string temp = "";
        for(int i=0;i<s.length();i++){
            if((s[i] >= 'a' && s[i] <= 'z') || s[i] >= '0' && s[i] <= '9'){
                temp += s[i];
            }else if(s[i] >= 'A' && s[i] <= 'Z'){
                temp += s[i] - 'A' + 'a';
            }
        }

        int st=0,end = temp.length()-1;
        while(st<end){
            if(temp[st++]!=temp[end--]){
                return false;
            }
        }
        return true;
    }
//Time complexity : O(n)
//space complexity : O(n)