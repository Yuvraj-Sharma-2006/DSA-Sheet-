//Q. 849 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
int maxDistToClosest(vector<int>& seats) {
        int n = seats.size();
        int left=INT_MAX,right=INT_MAX,suffix,curr,dist=0;
        vector<int> prefix(n,INT_MAX);

        for(int i=0;i<n;i++){
            if(seats[i]==1){
                left=i;
            }

            if(left!=INT_MAX){
                prefix[i] = i-left;
            }
        }

        for(int i=n-1;i>=0;i--){
            suffix = INT_MAX;

            if(seats[i]==1){
                right=i;
            }

            if(right!=INT_MAX){
                suffix = right-i;
            }

            curr = min(suffix,prefix[i]);
            dist = max(dist,curr);
        }

        return dist;
    }
//Time complexity : O(n)
//space complexity : O(n)

 int maxDistToClosest(vector<int>& seats) {
    int n = seats.size();
    int left=-1,right=0,dist=INT_MIN;

    for(int right=0;right<n;right++){
        if(seats[right]==1  && left==-1){
            dist = max(dist,right);
            left = right;
        }else if(seats[right]==1){
            dist = max(dist,((right-left)/2));
            left = right;
        }
    }

    return dist = max(dist,n-1-left);
}
//Time complexity : O(n)
//space complexity : O(1)