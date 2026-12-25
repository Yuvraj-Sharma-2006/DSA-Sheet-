//merge Sorted Array  Q. 88 on leetcode
//easy
#include<bits/stdc++.h>
using namespace std;
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int index = m + n - 1,i = m-1,j = n-1;
        
        while(i>=0 && j >=0 ){
             if(nums1[i] > nums2[j]){
                 nums1[index] = nums1[i];
                 index--;
                 i--;
             }else{
                 nums1[index] = nums2[j];
                 index--,j--;
             }
        }

        while(j >= 0){
            nums1[index] = nums2[j];
            index--,j--;
        }

    }
//Time complexity : O(m+n)
//Space complexity : O(1)