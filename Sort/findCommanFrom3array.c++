//Q.find commman between 3 sorted array on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
bool binSearch(int key,vector<int>& nums){
        int st=0,end=nums.size()-1;
        
        while(st <= end){
            int mid = st+ (end-st)/2;
            if(nums[mid] == key){
                return true;
            }else if(nums[mid] < key){
                st = mid + 1;
            }else{
                end = mid - 1;
            }
        }
        return false;
    }
    
    // Function to find common elements in three arrays.
    vector<int> commonElements(vector<int> &arr1, vector<int> &arr2,
                               vector<int> &arr3) {
        // Code Here
       int i=0,j=0;
       vector<int> ans;
       
       while(i<arr1.size() && j<arr2.size()){
           if(arr1[i]==arr2[j]){
               if(binSearch(arr1[i],arr3) && ((i==0 && j==0) || (arr1[i] != arr1[i-1] && arr2[j] != arr2[j-1]))){
                   ans.push_back(arr1[i]);
               }
               i++,j++;
           }else if(arr1[i] < arr2[j]){
                i++;
           }else {
               j++;
           }
       }
       
       return ans;
    }
// Time complexity : O((n+m)logk)
//space complexity : O(1)


 vector<int> commonElements(vector<int> &arr1, vector<int> &arr2,
                               vector<int> &arr3) {
        // Code Here
       int i=0,j=0,k=0;
       vector<int> ans;
       
       while(i<arr1.size() && j<arr2.size() && k<arr3.size()){
           if(arr1[i]==arr2[j] && arr1[i]==arr3[k]){
               if((i==0 && j==0 && k==0) || (arr1[i] != arr1[i-1] && arr2[j] != arr2[j-1] && arr3[k] != arr3[k-1] )){
                   ans.push_back(arr1[i]);
               }
               i++,j++,k++;
           }else if(arr1[i] < arr2[j] || arr1[i] < arr3[k]){
                i++;
           }else if(arr2[j] < arr3[k] || arr2[j] < arr1[i]){
               j++;
           }else{
               k++;
           }
       }
       
       return ans;
    }
// Time complexity : O(n+m+k)
//space complexity : O(1)

