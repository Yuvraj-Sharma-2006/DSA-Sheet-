//Q. 84 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> nls(n,0),nrs(n,0);
        stack<int> s;

        //find next left smaller
        for(int i=0;i<n;i++){
            while(!s.empty() && heights[s.top()] >= heights[i]){
                s.pop();
            }

            nls[i] = s.size()==0 ? -1 : s.top();
            s.push(i);
        }

        while(!s.empty()){
            s.pop();
        }

        //find next right smaller
        for(int i=n-1;i>=0;i--){
            while(!s.empty() && heights[s.top()] >= heights[i]){
                s.pop();
            }

            nrs[i] = s.size()==0 ? n : s.top();
            s.push(i);
        }

        int maxArea = 0;
        for(int i=0;i<n;i++){
            int width = nrs[i] - nls[i] - 1;
            maxArea = max(maxArea,heights[i] * width);
        }

        return maxArea;
    }
//Time complexity : O(n)
//space complexity : O(n)