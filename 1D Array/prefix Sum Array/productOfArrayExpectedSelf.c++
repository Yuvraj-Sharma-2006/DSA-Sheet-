//Q. 238 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n,0);
        int idx = -1,count=0,prod = 1;

        for(int i=0;i<n;i++){
            if(nums[i]==0){
                idx = i;
                count++;
            }else{
                prod *= nums[i];
            }
        }

        if(count > 1){
            return ans;
        }else if(count == 1){
            ans[idx] = prod;
            return ans;
        }else{
            for(int i=0;i<n;i++){
                ans[i] = prod/nums[i];  
            }
        }
        return ans;
    }
//Time complexity : O(n)
//space complexity : O(n)

vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prod(n,0);

        prod[0] = nums[0];
        for(int i=1;i<n-1;i++){
            prod[i] = prod[i-1] * nums[i]; 
        }

        int multi = 1;
        for(int i=n-1;i>0;i--){
            prod[i] = prod[i-1] *multi;
            multi *= nums[i];
        }

        prod[0] = multi;
        return prod;
    }
//Time complexity : O(n)
//space complexity : O(n)
