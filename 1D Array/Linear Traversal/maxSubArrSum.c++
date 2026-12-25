#include<bits/stdc++.h>
using namespace std;

//Brute force Approch
int maxSubArrSum(int arr[],int& size){
    int maxSum = INT_MIN;
    for(int st=0;st<size;st++){
        int currSum = 0;
        for(int end=st;end<size;end++){
            currSum += arr[end];
            maxSum = max(maxSum,currSum);
        }
    }
  return maxSum;
}

//kadane's Algorithm Q.53 on leetcode
//medium  
int kadaneAlgo(int arr[],int& size){
   int currSum = 0,maxSum = INT_MIN;
   for(int i=0;i<size;i++){
        currSum += arr[i];
        maxSum = max(maxSum,currSum);

        if(currSum<0){
            currSum = 0;
        }
   }
   return maxSum;
}


int main(){
  int number[] = {2,-3,6,-5,4,2};
  int size = sizeof(number)/sizeof(int);
  //cout<<maxSubArrSum(number,size);
  cout<<kadaneAlgo(number,size);
  return 0;
}