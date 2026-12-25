#include<iostream>
#include<vector>
using namespace std;

int firstOccur(vector<int>& arr,int &target,int i){
   if(i==arr.size()){
        return -1;
   }

   if(arr[i]==target){
        return i;
   }

   return firstOccur(arr,target,i+1);
}

//Time complexity : O(n)        //Space complexity : O(1)

int main(){
  vector<int> arr = {1,2,3,4,1,2,3,5,8,2};
  int target = 8;
  cout<<"\n first occurence of "<<target<<" is = "<<firstOccur(arr,target,0);  
  return 0;
}