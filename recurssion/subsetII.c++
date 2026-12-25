//Q. 90 on leetcode
//Medium quesiton
#include<bits/std.c++>
using namespace std;

 void helper(vector<int>& nums,set<vector<int>>& subset,vector<int> temp,int i){
       if(i==nums.size()){
         subset.insert(temp);
         return;
       }

       helper(nums,subset,temp,i+1);
       temp.push_back(nums[i]);
       helper(nums,subset,temp,i+1);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        set<vector<int>> subset;
        sort(nums.begin(),nums.end());
        helper(nums,subset,{},0);

        vector<vector<int>> s(subset.begin(),subset.end());
        return s;
    }

//Time complexity : O(2^n)
//space complexity : O(n)

int main(){

   return 0;
}