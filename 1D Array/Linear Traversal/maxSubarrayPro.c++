#include<bits/stdc++.h>
using namespace std;

//Q. 152 on leetcode
//medium
int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = nums[0],mini = nums[0],ans = nums[0];
        for(int i=1;i<n;i++){
            int tempMax = max(nums[i],max(maxi*nums[i],mini*nums[i]));
            mini = min(nums[i],min(maxi*nums[i],mini*nums[i]));
            maxi = tempMax;
            ans = max(ans,maxi);
        }
        return ans;
    }
//Time complexity : O(n);
//space complexity ; O(1);

int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = nums[0],mini = nums[0],ans = nums[0];
        for(int i=1;i<n;i++){
            if(nums[i] < 0){
                swap(maxi,mini);
            }
            maxi = max(nums[i],maxi*nums[i]);
            mini = min(nums[i],mini*nums[i]);
            ans = max(ans,maxi);
        }
        return ans;
}
//Time complexity : O(n);
//space complexity ; O(1);
