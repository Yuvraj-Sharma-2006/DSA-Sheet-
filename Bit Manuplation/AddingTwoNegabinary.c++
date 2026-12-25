//Q. 1073 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;

vector<int> addNegabinary(vector<int>& arr1,vector<int>& arr2){
   vector<int> ans;
   int i = arr1.size()-1,j=arr2.size()-1,carry = 0,rem=0;
   
   while( i>=0 || j>=0 || carry != 0){
      sum += i >= 0 ? arr1[i--] : 0;
      sum += j >= 0 ? arr2[j--] : 0;
      sum += carry;
      rem = sum % -2,carry = sum / -2;
      if(rem==-1){
         rem = 1,carry = 1;
      }
      res.push_back(rem);
   }

   while(res.size() > 1 && res.back()==0) res.pop_back();
   reverse(res.begin(),res.end());

   return res;
}

int main(){
   int n = 6;
   vector<int> ans = decToBin(n);
   for(int i=0;i<ans.size();i++){
        cout<<ans[i];
   }
   return 0;
}

//Time complexity : O(max(n,m))
//space complexity : O(max(n,m))