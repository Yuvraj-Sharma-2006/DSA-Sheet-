//Q. 1442 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;

int countTriplets(vector<int>& arr){
   int n = arr.size(),count = 0;

   for(int i=0;i<n-1;i++){
        int xor_i = 0;

        for(int a=0;a<i;a++){
            xor_i ^= arr[a];
        }

        for(int j=i+1;j<n;j++){
             xor_i ^= arr[j-1];
             int xor_j = 0;

             if(xor_i == xor_j){
                 count++;
             }

             xor_j = arr[j];

             for(int k=j+1;k<n;k++){
                 xor_j ^= arr[k];

                 if(xor_i == xor_j){
                        count++;
                 }
             }
        }
   }

   return count;
}

//Time complexity: O(n^3) where n is the size of the array
//space complexity: O(1) as we are not using any extra space