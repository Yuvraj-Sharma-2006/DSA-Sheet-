//Q. 1375 on leetcode
//medium

#include<bits/stdc++.h>
using namespace std;

int numTimesAllBlue(vector<int>& flips) {
        int n = flips.size(),prefixAlig = 0;
        string bin(n,'0');
        

        for(int i=0;i<n;i++){
            bin[flips[i]-1] = '1';
            int idx0 = bin.find('0');

            if(idx0 > i || idx0 == -1){
                prefixAlig++;
            }
        }

        return prefixAlig;
    }

// Time Complexity : O(n^2)
// Space Complexity : O(n)

int numTimesAllBlue(vector<int>& flips) {
        int n = flips.size(),prefixAlig=0,maxIdx = INT_MIN;

        for(int i=0;i<n;i++){
            maxIdx = max(maxIdx,flips[i]);

            if(maxIdx-1 <= i){
                prefixAlig++;
            }
        }
        return prefixAlig;
    }
// Time Complexity : O(n)
// Space Complexity : O(1)