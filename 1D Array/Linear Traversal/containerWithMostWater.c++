#include<bits/stdc++.h>
using namespace std;

//Q. 11 on leetcode
//medium
int maxArea(vector<int>& height) {
      int n  = height.size();
      int currWater = 0,maxWater = 0;
      int low=0,high=n-1;

      while(low < high){
        if(height[low] <= height[high]){
            currWater = (high-low) * height[low++];
        }else{
            currWater = (high-low) * height[high--]; 
        }
        maxWater = max(currWater,maxWater);
      }   
      return maxWater;
    }

//Time Complexity : O(n)
//Space Complexity : O(1)