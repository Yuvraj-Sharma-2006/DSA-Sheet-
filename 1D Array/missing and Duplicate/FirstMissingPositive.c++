//Q. 441 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
 
 int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        if(n==0 || (n==1 && nums[0] != 1)){
            return 1;
        }
        
        int prev = 0,curr = nums[0]-1,next,flag=0;

        while(prev < n){
            while(curr < 0 || curr > n-1 || nums[curr] == INT_MIN){
                prev++;
                if(prev >= n){
                    flag=1;
                    break;
                }
                if(nums[prev]!=INT_MIN){
                  curr = nums[prev]-1;
                }
            }

            if(flag){
                break;
            }
            next = nums[curr]-1;
            nums[curr] = INT_MIN;
            curr = next;
        }

        for(int i=0;i<n;i++){
            if(nums[i]!=INT_MIN){
                return i+1;
            }
        }

        return n+1;
    }
//Time Complexity:O(n)
//Space Complexity : O(1)