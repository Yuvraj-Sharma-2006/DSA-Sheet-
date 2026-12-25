//Q. 476 on leetcode
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;
int findComplement(int num){
   long long int ans = 0,val = 1;
   while(num > 0){
        int rem = val%2;
        if(!rem){
           ans += val;
        }
        val *= 2;
        num /=2;
   }
   return ans;
}
//Time complexity : O(1)
//space complexity : O(1)