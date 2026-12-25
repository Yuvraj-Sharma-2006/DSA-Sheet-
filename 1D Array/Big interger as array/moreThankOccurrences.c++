//More than n/k Occurrences
//easy

#include<bits/stdc++.h>
using namespace std;
int countOccurence(vector<int>& arr, int k) {
        // Your code here
        sort(arr.begin(),arr.end());
        int n = arr.size();
        int limit = int(n/k);
        
        int freq = 1,count = 0;
        for(int i=1;i<n;i++){
            if(arr[i]==arr[i-1]){
                freq++;
            }else if(arr[i] != arr[i-1]){
              if(freq > limit){
                count++;
              }
                freq = 1;
            }
        }
        
        count = freq > limit ? count + 1 : count;
        
        return count;
    }
// Time Complexity : O(n)
// Space Complexity : O(1)
