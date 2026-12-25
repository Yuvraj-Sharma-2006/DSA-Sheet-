//Q. 47 on leetcode
//medium

void helper(int index,vector<int> &nums,vector<vector<int>> &result){
       if(index >= nums.size()){
          result.push_back(nums);
          return;         
       }

       unordered_set<int> unqNum;
       for(int i = index;i<nums.size();i++){
         if(unqNum.find(nums[i]) != unqNum.end()){
             continue;
         }
         unqNum.insert(nums[i]);
          swap(nums[index],nums[i]);
          helper(index+1,nums,result);
          swap(nums[index],nums[i]);
       }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> result;
        helper(0,nums,result);
        return result;
    }

//Time complexity : O(n*n!)
//space complexity : O(n*n!)