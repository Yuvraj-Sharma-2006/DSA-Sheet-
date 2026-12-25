//Q. 260 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;

vector<int> singleNumber(vector<int>& nums){
  int xor = 0;
  for(int &num : nums){
        xor ^= num;
  }

  unsigned int mask = (unsigned int)xor_r & -(unsigned int)xor_r;
  int groupa = 0,groupb=0;

  for(int &num : nums){
        if(mask & num){
           groupa ^= num;
        }else{
           groupb ^= num;
        }
  }

  return {groupa,groupb};
}

//Time complexity : O(n)
//space complexity : O(1)