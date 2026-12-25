//Q. 22 on leetcode
//medium question
#include <bits/stdc++.h>
using namespace std;

unordered_map<int,vector<string>> dp;
vector<string> generateParenthesis(int n){
   if(n==0){
        return {""};
   }else if(n==1){
        return {"()"};
   }

   if(dp.count(n)){
        return dp[n];
   }

   vector<string> ans;
   for(int i=0;i<n;i++){
        vector<string> temp1 = generateParenthesis(i);
        vector<string> temp2 = generateParenthesis(n-i-1);

        for(string first : temp1){
            for(string second : temp2){
                string t = "("+first+")"+second;
                ans.push_back(t);
            }
        }
   }

   dp[n] = ans;
   return ans;
}
int main(){

  return 0;
}