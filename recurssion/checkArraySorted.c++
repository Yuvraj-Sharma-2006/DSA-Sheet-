#include<iostream>
using namespace std;

bool isSorted(int arr[],int& n,int i){
   if(i==n-1){
        return true;
   }

   if(arr[i] > arr[i+1]){
        return false;
   }

   return isSorted(arr,n,i+1);
}

//Time complexity : O(n)        //Space complexity : O(1)

int main(){
  int arr[] = {1,10,3,4,7,9};
  int size = sizeof(arr)/sizeof(int);
  cout<<"\n is Sorted : "<<isSorted(arr,size,0);
  return 0;
}