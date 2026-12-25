//Q. 137 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;

int singleNumber(vector<int>& nums){
   int result=0;
   for(int k=0;k<32;k++){
        int temp = 1<<k;
        int countOf1 = 0;

        for(int& n : nums){
                if((n & temp) != 0){
                     countOf1++;
                }
        }

        if((countOf1 % 3 ) != 0){
         result |= temp;
        }
   }

   return result;
}

//Time complexity : O(n)
//space complexity : O(1)