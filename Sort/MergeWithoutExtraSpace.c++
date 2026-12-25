//merge with out Extra space  on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
 void mergeArrays(vector<int>& a, vector<int>& b) {
        // code here
        int n = a.size(),m = b.size();
        int i=n-1;
        
       for(int j=m-1;j>=0 ;j--){
            if(a[i] > b[j]){
                swap(a[i],b[j]);
                int curr = a[i];
                int prev = i-1;
                
                while(prev >=0 && a[prev] > curr){
                    a[prev + 1] = a[prev];
                    prev--;
                }
                a[prev + 1] = curr;
            }
        }
    }
//Time complexity : O(n^2) //give TLE
//Space complexity : O(1)


 void mergeArrays(vector<int>& a, vector<int>& b) {
        // code here
      int n = a.size(),m=  b.size();

      for(int gap = n;gap > 0 ;gap /=2){
        for(int j=gap;j<n+m;j++){
            for(int i=j-gap;i>=0;i-=gap){
                 int *first = i>=n ? &b[i-n] : &a[i];
                 int *second = i+gap>=n ? &b[i+gap-n] : &a[i+gap];

                 if(*first < *second){
                        break;
                 }else{
                    swap(*first,*second);
                 }
            }
        }
      }
    }
//Time complexity : O(nlogn)
//Space complexity : O(1)
