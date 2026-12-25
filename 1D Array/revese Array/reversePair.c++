//Q. 560 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;  
int count = 0;

void merge(vector<int>& nums,int st,int mid,int end){
  vector<int> temp;
  int i=st,j=mid+1;

  while(i<=mid && j<=end){
    if((long long)nums[i] > (long long)2 * nums[j]){
        count += (end-j) + 1;
        i++;
    }else{
        j++;
    }
  }

   i =st,j = mid+1;
   while(i<=mid && j<=end){
     if(nums[i] >= nums[j]){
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
        
   int v = 0;
   for(int k=st;k<=end;k++){
        nums[k] = temp[v++];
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
