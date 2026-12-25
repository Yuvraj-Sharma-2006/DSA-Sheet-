//Q. Toggle bits on gfg prectice
//Easy quesiton
#include<bits/stdc++.h>
using namespace std;

int toggleBits(int n,int l,int r){
   int bitMask1 = (~0)<<(i-1) & (1<<r)-1;
   int bitMask2 = (~0)<<r | (1<<(i-1))-1;
   return (n | bitMask1) & (~n | bitMask2);
}

//Time Complexity: O(1)
//Space Complexity : O(1)