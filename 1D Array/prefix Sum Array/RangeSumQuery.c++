//Q. 303 on leetcode
//Easy
class NumArray {
vector<int> prefSum;

public:
    NumArray(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
         if(i==0){
            prefSum.push_back(nums[i]);
         }else{
            prefSum.push_back(nums[i] + prefSum[i-1]);
         } 
        }
    }
    
    int sumRange(int left, int right) {
        if(left == 0){
            return prefSum[right];
        }

        return prefSum[right] - prefSum[left-1];
    }
};
//Time complexity : O(n) for the constructor to build the prefix sum array, and O(1) for each sumRange query.
//space complexity : O(n) for storing the prefix sum array.