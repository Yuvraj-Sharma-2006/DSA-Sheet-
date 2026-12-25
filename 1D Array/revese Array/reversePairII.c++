//Q. 493 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;  
int count = 0;
 void merge(vector<int>& nums,int st,int mid,int end){
       vector<int> temp;
       int i=st,j=mid+1;

       int right = mid + 1;
       for(int left=st;left<=mid;left++){
           while( right <= end  && (long long)nums[left] > 2 * (long long)nums[right]){
               right++;
           }
           count += right-(mid+1);
       }

       i =st,j = mid+1;
       while(i<=mid && j<=end){
          if(nums[i] <= nums[j]){
             temp.push_back(nums[i++]);
          }else{
             temp.push_back(nums[j++]);
          }
       }


       while(i<=mid){
          temp.push_back(nums[i++]);
       }

       while(j<=end){
          temp.push_back(nums[j++]);
       }

       for(int k=st;k<=end;k++){
           nums[k] = temp[k-st];
       }
    }

    void mergeSort(vector<int>& nums,int st,int end){
         if(st==end){
            return ;
         }

         int mid = st + (end-st)/2;
         mergeSort(nums,st,mid);
         mergeSort(nums,mid+1,end);
         merge(nums,st,mid,end);
    }
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        mergeSort(nums,0,n-1);
        return count;
    }
// Time complexity : O(nlogn)
// space complexity : O(n)
