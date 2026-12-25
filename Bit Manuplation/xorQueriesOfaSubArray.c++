//Q. 1310 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;

vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
   int n = arr.size();
   vector<int> pref(n,0);
   vector<int> ans;
   pref[0] = arr[0];

   for(int i=1;i<n;i++){
        pref[i] = pref[i-1] ^ arr[i];
   }

   for(int i=0;i<queries.size();i++){
      int left = queries[i][0],right = queries[i][1];
        if(left==0){
             ans.push_back(pref[right]);
        }else{
             ans.push_back(pref[right] ^ pref[left-1]);
        }
   }

   return ans;
}
//Time complexity: O(n+q) where n is the size of the array and q is the number of queries
//space complexity: O(n) for storing the prefix array and O(q) for storing the answer array