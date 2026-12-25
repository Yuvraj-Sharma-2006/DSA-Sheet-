//Q. Move all negative elements to end on gfg
//easy
#include<bits/stdc++.h>
using namespace std;
 void segregateElements(vector<int>& arr) {
        // Your code goes here
        int n = arr.size();
        vector<int> temp ;
        
        for(int val : arr){
            if(val >= 0){
                temp.push_back(val);
            }
        }
        
        for(int val : arr){
            if(val < 0){
                temp.push_back(val);
            }
        }
        
        for(int i=0;i<n;i++){
            arr[i] = temp[i];
        }
    }

//Time complexity : O(n)
//Space complexity : O(n)