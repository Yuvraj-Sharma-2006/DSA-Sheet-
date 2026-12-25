#include<bits/stdc++.h>
using namespace std;

//Q. 169 on leetcode
//easy
 int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int element = nums[0],majority = 1;
        for(int i =1;i<n;i++){
            if(element == nums[i]){
                majority++;
            }else if(majority > 0){
                majority--;
            }else{
                element = nums[i];
                majority=1;
            }
        }
        return element;
    }
// Time Complexity: O(n)

// Space Complexity: O(1)