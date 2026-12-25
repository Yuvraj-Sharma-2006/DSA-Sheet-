//Q. 287 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
int findDuplicate(vector<int>& nums) {
        int slow = 0,fast = 0;

        do{
            slow = nums[slow];
            fast = nums[nums[fast]];
        }while(slow!=fast);

        slow = 0;
        while(slow != fast){
            slow = nums[slow];
            fast = nums[fast];
        }

        return slow;
    }

//Time complexity : O(n)
//space complexity : O(1)