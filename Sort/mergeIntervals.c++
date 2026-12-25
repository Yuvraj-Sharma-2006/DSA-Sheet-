//Q. 56 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        if(n==1){
            return intervals;
        }
        vector<vector<int>> ans;
        sort(intervals.begin(),intervals.end(),[](auto& a,auto& b){
            if(a[0]==b[0]){
                return a[1] < b[1];
            }
            return a[0] < b[0];
        });

        int i=0,st,end,j;
        while(i<n){
            st = intervals[i][0],end = intervals[i][1];
            j = i;
            while(j+1 < n && end >= intervals[j+1][0]){
                end = max(end,intervals[j+1][1]);
                j++;
            }
            ans.push_back({st,end});
            i=j+1;
        }
        return ans;
    }
//Time complexity : O(nlogn)
//space complexity : O(n)