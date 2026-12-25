//Q.4 on leetcode
//Hard
#include<bits/stdc++.h>
using namespace std;
double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        if(n > m){
            return findMedianSortedArrays(nums2,nums1);
        }

        int low = 0;
        int high = n;

        while(low <= high){
            int leftElement = low + (high-low)/2;
            int rightElement = (n+m+1)/2 - leftElement;

            //min values
            int L1 = leftElement==0 ? INT_MIN : nums1[leftElement-1];
            int L2 = rightElement==0 ? INT_MIN : nums2[rightElement-1];

            //max values
            int R1 = leftElement==n ? INT_MAX : nums1[leftElement];
            int R2 = rightElement==m ? INT_MAX : nums2[rightElement];

           
            if(L1 <= R2 && L2 <= R1){
                if((n+m)%2==1){
                    return max(L1,L2);
                }

                return (max(L1,L2) + min(R1,R2))/2.0;

            }else if(L1 > R2){
                high = leftElement-1;
            }else{
                low = leftElement + 1;
            }

        }

        return -1;

    }
//TimeComplexity : O(log(min(n,m)));
//spaceComplexity : O(1);