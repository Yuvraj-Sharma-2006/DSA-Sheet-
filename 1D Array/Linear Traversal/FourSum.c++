//Q. 15 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;

        for(int i=0;i<n-3;i++){
            if(nums[i] > target && target >= 0){
                break;
            }

            if(i-1 >= 0 && nums[i-1] == nums[i]){
                continue;
            }

            for(int j=i+1;j<n-2;j++){
                 if(j-1 > i && nums[j-1] == nums[j]){
                   continue;
                }
      
                int low = j + 1,high = n-1;
                while(low < high){
                    if(low-1 > j && nums[low] == nums[low-1]){
                        low++;
                        continue;
                    }else if(high + 1 < n && nums[high] == nums[high+1]){
                        high--;
                        continue;
                    }
              
                     long long sum = (long long)nums[i] + nums[j] + nums[low] + nums[high];

                    if(sum==target){
                        ans.push_back({nums[i],nums[j],nums[low],nums[high]});
                        low++;
                        high--;
                    }else if(sum < target){
                        low++;
                    }else{
                        high--;
                    }
                }
            }
        }
        return ans;
    }
//Time complexity : O(n^3)