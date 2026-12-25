//Q. 1664 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
int waysToMakeFair(vector<int>& nums) {
       int n = nums.size(),evenSum,oddSum,count=0;
       if(n==1){
          return 1;
       }
       vector<int> prefixSum(n,0);
       
       for(int i=0;i<n;i++){
          prefixSum[i] = nums[i];
          if(i-2>=0){
             prefixSum[i] += prefixSum[i-2];
          }
       }

       int even,odd;
       if(n%2==0){
          even = prefixSum[n-2];
          odd = prefixSum[n-1];
       }else{
          even = prefixSum[n-1];
          odd = prefixSum[n-2];
       }

       for(int i=0;i<n;i++){
           evenSum = even,oddSum = odd;

          if(i%2==0){
             evenSum = evenSum - prefixSum[i];

             if(i-1>=0){
                oddSum = oddSum-prefixSum[i-1];
                evenSum = evenSum + prefixSum[i-1];
             }

             if(i-2>=0){
                oddSum = oddSum+prefixSum[i-2];
             }
          }else{
             oddSum = oddSum - prefixSum[i];

             if(i-1>=0){
                evenSum = evenSum - prefixSum[i-1];
                oddSum = oddSum + prefixSum[i-1];
             }

             if(i-2>=0){
                evenSum = evenSum + prefixSum[i-2];
             }
          }  

          swap(evenSum,oddSum);
          if(evenSum == oddSum){
             count++;
          }
       }
       return count;
    }
//Time complexity : O(n)
//Space complexity : O(n)

int waysToMakeFair(vector<int>& nums) {
        int n = nums.size(),evenSum=0,oddSum=0,count=0,leftEven=0,leftOdd=0;
        if(n==1)  return 1;
        for(int i=0;i<n;i++){
            if(i%2==0)  evenSum +=nums[i];
            else oddSum += nums[i];
        }

        for(int i=0;i<n;i++){
            if(i%2==0)  evenSum -= nums[i]; 
            else oddSum -= nums[i];
        
            if(evenSum + leftOdd == oddSum + leftEven)  count++;

            if(i%2==0)  leftEven += nums[i];
            else leftOdd += nums[i];
        }
        return count;
    }
//Time complexity : O(n)
//Space complexity : O(1)