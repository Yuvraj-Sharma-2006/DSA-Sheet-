//Q. 153 on leetcode
//Medium quesiton

#include<bits/stdc++.h>
using namespace std;
int findMin(vector<int>& nums) {
        int minNum = INT_MAX,st=0,end=nums.size()-1;

        while(st <= end){
            int mid = st + (end - st)/2;
            minNum = min(minNum,nums[mid]);

            if(nums[st] <= nums[mid]){
                if(nums[st] <= nums[end]){
                    minNum = min(minNum,nums[st]);
                    return minNum;
                }else{
                    st = mid + 1;
                }
            }else{
                if(mid > 0 && nums[mid-1] > nums[mid]){
                    return minNum;
                }else{
                    end = mid - 1;
                }
            }
        }

        return minNum;
    }
//Time complexity : O(logn)
//space complexity : O(1)