//Q.75 on leetcode
//medium
 
#include<bits/stdc++.h>
using namespace std;

 void sortColors(vector<int>& nums) {
       int n = nums.size();
       
       vector<int> count(3,0);
       
       for(int val : nums){
           count[val]++;
       }

       for(int i=0;i<n;i++){
          if(count[0] > 0){
             nums[i] = 0;
             count[0]--;
          }else if(count[1] > 0){
             nums[i] = 1;
             count[1]--;
          }else{
             nums[i]=2;
             count[2]--;
          }
       }
    }
//Time complexity : O(n)
//space complexity : O(1)