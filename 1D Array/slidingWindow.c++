//Q. 239 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        deque<int> dq;
        vector<int> ans;

        for(int i=0;i<nums.size();i++){

            while(!dq.empty() && nums[i] > nums[dq.front()]){
                dq.pop_front();
            }

            while(!dq.empty() && nums[i] > nums[dq.back()]){
                dq.pop_back();
            }

            dq.push_back(i);

            while(!dq.empty() && dq.front() <= i-k){
                dq.pop_front();
            }

            if(i>=k-1){
                ans.push_back(nums[dq.front()]);
            }
        }

        return ans;
    }
//Time complexity : O(n)
//space complexity : O(k)