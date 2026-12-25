//Q. 189 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
void rotate(vector<int>& nums, int k) {
     int n = nums.size();
     k = k%n;
     reverse(nums.begin(),nums.end());
     reverse(nums.begin(),nums.begin()+k);
     reverse(nums.begin()+k,nums.end());
}
//Time complexity : O(n)
//space complexity : O(1)