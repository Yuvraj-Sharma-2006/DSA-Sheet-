//Q. 349 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;

vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
       unordered_set<int> set;
       vector<int> ans;

       for(int val : nums1){
          set.insert(val);
       }

       for(int i=0;i<nums2.size();i++){
          if(set.find(nums2[i]) != set.end()){
             ans.push_back(nums2[i]);
             set.erase(nums2[i]);
          }
       }

       return ans;
}
// Time complexity : O(m + n)
//space complexity : O(k) k = intersection number