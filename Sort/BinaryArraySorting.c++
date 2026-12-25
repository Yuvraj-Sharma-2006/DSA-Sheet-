//Binary Array Sorting  Q. on gfg prectice
//medium
//company = microsoft
#include<bits/stdc++.h>
using namespace std;
void binSort(vector<int> &arr) {
        // code here
        int st=0,end=arr.size()-1;
        
        while(st < end){
            while(st < arr.size() && arr[st] != 1){
                st++;
            }
            
            while(end >= 0 && arr[end] != 0){
                end--;
            }
            
            if(st > end){
                break;
            }
            
            swap(arr[st],arr[end]);
        }
    }

//Time Complexity : O(n)
//Space Complexity : O(1) 