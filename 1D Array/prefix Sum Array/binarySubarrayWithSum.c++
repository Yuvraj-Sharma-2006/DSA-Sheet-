//Q. 930 on leetcode
//medium
int numSubarraysWithSum(vector<int>& nums, int goal) {
        unordered_map<int,int> prefixSum;
        int sum = 0,count = 0;

        for(int &num : nums){
            sum += num;

            if(sum == goal){
                count++;
            }

            int diff = sum - goal;

            if(prefixSum.count(diff)){
                count += prefixSum[diff];
            }

            prefixSum[sum]++;
        }

        return count;
    }
//Time complexity : O(n)
//space complexity : O(n)