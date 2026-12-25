//Q. 977 on leetcode
//easy
#include<bits/stdc++.h>
using namespace std;
vector<int> sortedSquares(vector<int>& nums) {
        int st=0,end=nums.size()-1,idx = end;
        vector<int> ans(idx+1);

        while(st <= end){
            int f = nums[st] * nums[st],b = nums[end] * nums[end];
            if(f >= b ){
                ans[idx--] = f;
                st++;
            }else{
                ans[idx--] = b;
                end--;
            }
        }

        return ans;
    }
//Time complexity : O(n)
//Space complexity : O(n)