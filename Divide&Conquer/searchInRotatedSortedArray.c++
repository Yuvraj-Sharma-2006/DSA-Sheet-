//Q.33 on leetcode
//Medium
#include<iostream>
#include<vector>
using namespace std;

int search(vector<int>& nums,int target){
    int si = 0, ei = nums.size()-1;
    
    while(si <= ei){
       int mid = si + (ei-si)/2;
      
       if(nums[mid] == target){
          return mid;
       }

       if(nums[si] < nums[mid]){
           
         if(nums[si] <= target && target < nums[mid]){
             ei = mid - 1;
         }else{
             si = mid + 1;
         }

       }else{

         if(nums[mid] < target && target <= nums[ei]){
             si = mid + 1;
         }else{
             ei = mid -1;
         }
       }
    }

    return -1;
}

int main(){
  vector<int> nums = {4,5,6,7,0,1,2};
  int target = 9;
  cout<<"index of "<<target<<" is = "<<search(nums,target)<<"\n";
  return 0;
}