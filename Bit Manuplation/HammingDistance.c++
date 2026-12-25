//Q. 461 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;

int hammingDistance(int x,int y){
   int count = 0;
   while(x>0 || y>0){
      int xBit = x & 1,yBit = y & 1;
      if(xBit != yBit){
         count++;
      }
      x = x>>1,y = y>>1;
   }

   return count;
}

// Time Complexity  = O(logn) where n is the maximum of x and y
// Space Complexity = O(1)