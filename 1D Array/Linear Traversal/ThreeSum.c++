#include<bits/stdc++.h>
using namespace std;
//Q. 15 on leetcode
//Medium quesiton
vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;

        for(int i=0;i<n-2;i++){
            if(nums[i] > 0){
                break;
            }
            if(i-1 >= 0 && nums[i]==nums[i-1]){
                continue;
            }
            int low = i+1,high = n-1;

            while(low<high){
                if(low-1 > i && nums[low]==nums[low-1]){
                    low++;
                    continue;
                }else if(high+1 < n && nums[high]==nums[high+1]){
                    high--;
                    continue;
                }

                int sum = nums[i] + nums[low] + nums[high];
                if(sum==0){
                    ans.push_back({nums[i],nums[low],nums[high]});
                    low++;             
                    high--;
                }else if(sum < 0){
                    low++;
                }else{
                    high--;
                }
            }
        }
        return ans;
    }
//Time complexity : O(n^2)
//Space complexity : O(1)