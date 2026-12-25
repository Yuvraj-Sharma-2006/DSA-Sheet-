//Q.65 valid Number on Leetcode
//Hard quesiton
#include<bits/stdc++.h>
using namespace std;
bool isNumber(string s) {
       bool isDigit = false,isDecimal = false,isSign = false,isExponent=false;

   for(char& c : s){
        if(c=='+' || c=='-'){
           if(isDigit || isSign || isDecimal){
                return false;
           }
           isSign = true;
        }else if(c=='.'){
           if(isDecimal || isExponent){
                return false;
           }
           isDecimal = true;
        }else if(c=='e' || c=='E'){
           if(!isDigit || isExponent){
                return false;
           }
           isExponent = true,isDigit = false,isSign = false,isDecimal = false;
        }else if((c>='a' && c<='z') || (c>='A' && c<='Z')){
           return false;
        }else if(c>='0' && c<='9'){
           isDigit = true;
        }
   }

   if(!isDigit){
        return false;
   }

   return true;
}
//Time complexity : O(n)
//space complexity : O(1)