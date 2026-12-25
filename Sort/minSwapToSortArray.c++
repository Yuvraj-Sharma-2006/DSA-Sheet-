//min swap to sort Array  Q. on gfg prectice
//easy
//company = microsoft
#include<bits/stdc++.h>
using namespace std;
int minSwaps(vector<int>& arr) {
        // Code here
        int n = arr.size();
        
        vector<pair<int,int>> v;
        for(int i=0;i<n;i++){
            v.push_back(make_pair(arr[i],i));
        }
        
        sort(v.begin(),v.end());
        
        int count = 0;
        int i=0;
        while(i<n){
            while(i != v[i].second){
                swap(v[i],v[v[i].second]);
                count++;
            }
            i++;
        }
        
        return count;
    }
int main(){
  vector<int> arr = {10,19,6,3,5};
  cout<<minSwaps(arr)<<"\n";
}

//Time Complexity : O(nlogn)
//Space Complexity : O(n) 