//Q. 326 on leetcode
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;

bool isPowerOfThree(int n){
   long long int val = 1;
   while(val < n){
        val *= 3;
   }

   if(val==n){
        return true;
   }
   return false;
}

// Time complexity : O(log₃ N)
// Space complexity : O(1)