//Q. 20 on leetcode
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;
bool isMatch(char open,char close){
        return ((open == '(' && close==')') || (open == '[' && close==']') || (open == '{' && close=='}') );
    }

    bool isValid(string s) {
       stack<int> st;
        
       for(char ch : s){
         if(ch == '(' || ch == '{' || ch == '['){
            st.push(ch);
         }else if(st.empty()){
            return false;
         }else if(isMatch(st.top(),ch)){
            st.pop();
         }else{
            return false;
         }
       }    
       return st.empty();
    }
//Time complexity : O(n)
//space complexity : O(n)