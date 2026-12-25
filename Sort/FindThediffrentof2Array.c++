//Q. 2215 on leetcode
//easy
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s1(nums1.begin(),nums1.end()),s2(nums2.begin(),nums2.end());
        vector<vector<int>> answer(2);

        for(int v1 : s1){
            if(s2.find(v1)!=s2.end()){
                s2.erase(v1);
            }else{
                answer[0].push_back(v1);
            }
        }

        for(int v2 : s2){
            answer[1].push_back(v2);
        }

        return answer;
    }
//Time complexity : O(m+n)
//Space complexity : O(m+n)