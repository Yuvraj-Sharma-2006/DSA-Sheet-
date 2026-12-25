//Q. 442 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
vector<int> findDuplicates(vector<int>& nums) {
        vector<int> duplicate;
        int n = nums.size();

        for(int i=0;i<n;i++){
            int idx = (nums[i])%(n+1) - 1;
            int freq = nums[idx]/(n+1);
            int val = nums[idx] % (n+1);
            freq++;
            if(freq > 1){
                duplicate.push_back(idx+1);
            }
            nums[idx] = val + freq*(n+1);
        }
        return duplicate;
    }
//Time Complexity:O(n)
//Space Complexity : O(1)