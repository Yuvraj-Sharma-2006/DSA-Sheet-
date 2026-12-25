//Q. 46 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;

void helper(int index,vector<int> &nums,vector<vector<int>> &result){
       if(index >= nums.size()){
          result.push_back(nums);
          return;         
       }

       for(int i = index;i<nums.size();i++){
          swap(nums[index],nums[i]);
          helper(index+1,nums,result);
          swap(nums[index],nums[i]);
       }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        helper(0,nums,result);
        return result;
    }

    //Time complexity : O(n*n!)
    //space complexity : O(n*n!)
int main(){
   return 0;      
}