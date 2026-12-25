//count smaller number after self  Q. 315
//Hard
#include<bits/stdc++.h>
using namespace std;
 void merge(vector<pair<int,int>>& arr,int si,int mid,int ei,vector<int>& count){
        int i=si,j=mid+1,n=mid,m=ei;
        vector<pair<int,int>> temp;

        while(i<=n && j<=m){
            if(arr[i].first > arr[j].first){
                count[arr[i].second] += m-j+1;
                temp.push_back(arr[i++]);
            }else{
                temp.push_back(arr[j++]);
            }
        }

        while(i<=n){
            temp.push_back(arr[i++]);
        }
 
        while(j<=m){
            temp.push_back(arr[j++]);
        }

        int idx=0;

        for(int i=si;i<=ei;i++){
            arr[i] = temp[idx++];
        }
    }

    void mergeSort(vector<pair<int,int>>& arr,int si,int ei,vector<int>& count){
        if(si >= ei){
            return;
        }

        int mid = si + (ei-si)/2;
        mergeSort(arr,si,mid,count);
        mergeSort(arr,mid+1,ei,count);
        merge(arr,si,mid,ei,count);
    }

    vector<int> countSmaller(vector<int>& nums) {
       vector<int> count(nums.size(),0);
       vector<pair<int,int>> arr;

       for(int i=0;i<nums.size();i++){
         arr.push_back(make_pair(nums[i],i));
       }

       mergeSort(arr,0,nums.size()-1,count);
       return count;
    }
//Time Complexity : O(nlogn)
//Space Complexity : O(n)