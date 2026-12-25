//Q. 78 on leetcode
//Medium quesiton
#include<bits/std.c++>
using namespace std;

void helper(vector<int>& nums,vector<vector<int>>& set,vector<int> temp,int i){
    if(i==nums.size()){
        set.push_back(temp);
        return;
    }

    helper(nums,set,temp,i+1);
    temp.push_back(nums[i]);
    helper(nums,set,temp,i+1);
}

vector<vector<int>> subsets(vector<int>& nums){
   vector<vector<int>> set;
   helper(nums,set,{},0);
   return set;
}

//Time complexity : O(2^n)
//space complexity : O(n)

int main(){

   return 0;
}