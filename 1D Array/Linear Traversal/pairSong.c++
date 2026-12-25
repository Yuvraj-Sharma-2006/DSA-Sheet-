//1010 pair of song sum on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
int numPairsDivisibleBy60(vector<int>& time) {
        int n = time.size(),count = 0;
        unordered_map<int,int> map;
        for(int i=n-1;i>=0;i--){
            int curr = time[i]%60;
            int search = (60-curr)%60;
            if(map.count(search)){
                count += map[search];
            }

            map[curr]++;
        }
        return count;
    }
//Time complexity : O(n)
//space complexity : O(n)