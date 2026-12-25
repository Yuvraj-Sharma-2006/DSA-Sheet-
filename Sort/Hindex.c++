//Hindex  Q. 274 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;

int hIndex(vector<int>& citations) {
       int n = citations.size(),hIndex = INT_MIN;

       sort(citations.begin(),citations.end());

       for(int i=0;i<n;i++){
          int citat = citations[i];
          if(citat <= n-i){
            hIndex = max(hIndex,citat);
          }else{
            hIndex = max(hIndex,n-i);
          }
       }



       return hIndex;
    }

// Time Complexity = O(n log n)
// Space Complexity = O(1)