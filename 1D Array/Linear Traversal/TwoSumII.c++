//Q. 167 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int st=0,end = numbers.size()-1;
        int currSum ;
        vector<int>  index;
        while(st < end){
            currSum = numbers[st] + numbers[end];
            if(currSum == target){
                index = {st+1,end+1};
                return index;
            }else if(currSum > target){
                end--;
            }else{
                st++;
            }
        }

        return {-1,-1};
    }
//Time complexity : O(n)
//space complexity : O(1)