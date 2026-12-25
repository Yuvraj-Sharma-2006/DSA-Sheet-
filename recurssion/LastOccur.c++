#include<iostream>
#include<vector>
using namespace std;

int lastOccur(vector<int>& arr,int& target,int i){
  if(i==arr.size()){
     return -1;
  }

  int idx = lastOccur(arr,target,i+1);
  if(idx==-1 && arr[i]==target){
     return i;
  }
  return idx;
}

//Time complexity : O(n)        //Space complexity : O(1)
int main(){
  vector<int> arr = {1,2,3,4,3,2,1};
  int target = 2;
  cout<<" Last occur of "<<target<<" is = "<<lastOccur(arr,target,0);
  return 0;
}