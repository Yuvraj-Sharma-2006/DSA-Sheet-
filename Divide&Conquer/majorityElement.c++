#include<iostream>
using namespace std;

int countInRange(int nums[],int target,int si,int ei){
   int count = 0;
   for(int i=si;i<=ei;i++){
        if(target == nums[i]){
            count++;
        }
   }
   return count;
}

int majorityElement(int nums[],int si,int ei){
   if(si == ei){
        return nums[si];
   }

   int mid = si + (ei - si)/2;
   int left = majorityElement(nums,si,mid-1);
   int right = majorityElement(nums,mid+1,ei);

   if(left == right){
        return left;
   }

   int leftCount = countInRange(nums,left,si,ei);
   int rightCount = countInRange(nums,right,si,ei);

   return leftCount > rightCount ? left : right;
}

int main(){
   int nums[] = {3,2,3};
   int size = sizeof(nums)/sizeof(int);
   cout<<"majority Element = "<<majorityElement(nums,0,size-1);
   return 0;
}

//Q. 169 on leetcode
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
   
//Time complexity : O(n)
//space complexity : O(1)