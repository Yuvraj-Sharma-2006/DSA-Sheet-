//Q.135 on leetcode
//Hard
//brute force
#include<bits/stdc++.h>
using namespace std;
int candy(vector<int>& ratings) {
        int n = ratings.size();
        vector<int> candies(n,1);
        vector<pair<int,int>> values;

        for(int i=0;i<n;i++){
            values.push_back(make_pair(ratings[i],i));
        }

        sort(values.begin(),values.end());

        int mini = values[0].first;
        vector<int> path = {-1,1}; 

        for(int i=0;i<n;i++){
            if(values[i].first==mini){
                continue;
            }
            
            int idx = values[i].second;
            int val;
            for(int j=0;j<path.size();j++){
                  if(idx+path[j] >= 0 && idx+path[j] < n && ratings[idx] > ratings[idx + path[j]]){
                    candies[idx] = max(candies[idx],candies[idx+path[j]] + 1);
                  }
            } 
        }

         int totalCandy = 0;
         for(int val : candies){
             totalCandy += val;
         }

         return totalCandy;
    }
//TimeComplexity : O(nlogn);
//spaceComplexity : O(2n);


int candy(vector<int>& ratings){
    int n = ratings.size(),totalCandy=0;
    vector<int> candys(n,1);
    for(int i=1;i<n;i++){
        if(ratings[i] > ratings[i-1]){
            candys[i] = candys[i-1] + 1;
        }
    }
  
    totalCandy += candys[n-1];
    for(int i=n-2;i>=0;i--){
        if(ratings[i] > ratings[i+1]){
            candys[i] = max(candys[i+1] + 1,candys[i])
        }
        totalCandy += candys[i];
    }
    return totalCandy;
}
//TimeComplexity : O(n);
//spaceComplexity : O(n);

int candy(vector<int>& ratings){
    int n = ratings.size(),totalCandy = n;
    
    int i=1;
    while(i<n){

        while(ratings[i]==ratings[i-1]){
            i++;
            continue;
        }

        int peak=0;
        while(i<n && ratings[i] > ratings[i-1]){
           peak++;
           i++;
           totalCandy += peak;
        }

        int dip=0;
        while(i<n && ratings[i] < ratings[i-1]){
            dip++;
            i++;
            totalCandy += dip;
        }

        totalCandy -= min(peak,dip);
        return totalCandy;
    }
}
//TimeComplexity : O(n);
//spaceComplexity : O(1);

