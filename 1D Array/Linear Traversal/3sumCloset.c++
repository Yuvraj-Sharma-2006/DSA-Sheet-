//Q. 16 on leetcode
//Medium quesiton

#include<bits/stdc++.h>
using namespace std;
int threeSumClosest(vector<int>& nums, int target) {
        int minSum = 0,minDiff = INT_MAX,n = nums.size();
        sort(nums.begin(),nums.end());

        for(int i=0;i<n-2;i++){
            int st = i + 1,end = n - 1;
            int diff = 0,sum = 0;
            
            while(st < end){
                sum = nums[i] + nums[st] + nums[end];
                diff = abs(sum - target);

                if(sum == target){
                    return sum;
                }else if(sum > target){
                    end--;
                }else{
                    st++;
                }


                if(minDiff > diff){
                    minDiff = diff;
                    minSum = sum;
                }
            }
        }

        return minSum;
    }
//Time complexity : O(n^2)
//space complexity : O(1)