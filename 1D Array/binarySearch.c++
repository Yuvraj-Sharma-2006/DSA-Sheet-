#include<bits/stdc++.h>
using namespace std;

//required sorted array in asending order
int binSearch(int arr[],int key,int& size){
   int st = 0,end = size-1;
    
   //st<=end  because ho sakta hai element use index per mile jaha st==end ho
   while(st<=end){
      int mid = (st + end)/2;

      if(arr[mid]==key){
          return key; //key found
      }else if(arr[mid] < key){ //mid ki value key se choti hai to key mid ke index se end ke bich hi hogi
          st = mid + 1; //to ham abh us half array me hi search karege
      }else{//mid ki value key se badi hai to key mid ke left side 0 index to mid-1 ke bich hogi
          end = mid - 1;
      }
   }
   return -1;
}
//Time complexity : O(logn)
//space complexity : O(1)

int main(){
  int marks[] = {10,20,33,40,46,59,64,72,89,92,98};
  int size = sizeof(marks)/sizeof(int);
  cout<<binSearch(marks,95,size)<<"\n";
  return 0;
}