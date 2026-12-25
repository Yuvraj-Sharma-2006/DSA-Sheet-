//Q. 89 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;

vector<int> grayCode(int n){
   int num = 1 << n;
   vector<int> ans;
   for(int i=0;i<num;i++){
        ans.push_back(i ^ (i >> 1));
   }
   return ans;
}
// Time Complexity  = O(n)
// Space Complexity = O(1)