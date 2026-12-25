//Q. 724 on leetcode
//easy 
int pivotIndex(vector<int>& nums) {
       vector<int> prefSum(nums.size(),0);

       for(int i=0;i<nums.size();i++){
          if(i==0){
             prefSum[i] = nums[i];
          }else{
             prefSum[i] = nums[i] + prefSum[i-1];
          }
       } 

       for(int i=0;i<nums.size();i++){
          int leftSum = 0,rightSum = prefSum[nums.size()-1];
          if(i!=0){
             leftSum = prefSum[i-1];
          }
          rightSum -= prefSum[i];

          if(leftSum == rightSum){
             return i;
          }
       }

       return -1;
    }
//Time complexity : O(n) for the constructor to build the prefix sum array, and O(n) for finding the pivot index.
//space complexity : O(n) for storing the prefix sum array.