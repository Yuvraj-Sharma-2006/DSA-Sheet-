#include<bits/stdc++.h>
using namespace std;
 void revArrWithExtraSpace(int arr[],int size){
    int copyArr[size];

    //store array value from back of array = reverse value
    for(int i=0;i<size;i++){
        int j = size-i-1; //revese se index of array i = 0 j = last index,i=1 j=second last index
        copyArr[i] = arr[j];
    }

    //fill reverse value in original array
    for(int i=0;i<size;i++){
        arr[i] = copyArr[i];
    }
 }
//Time complexity : O(n);
//space complexity : O(1);

void revArrWithOutExtraSpace(int arr[],int& size){
   int st=0,end = size-1;//last index

   while(st<end){
      swap(arr[st],arr[end]);
      st++,end--;
   }
}
//Time complexity : O(n);
//space complexity : O(1);

int main(){
  int arr[] = {1,2,3,4,5,6};
  int size = sizeof(arr)/sizeof(int);
  //revArrWithExtraSpace(arr,size);
  revArrWithOutExtraSpace(arr,size);
  //now original array is reverse
  for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
  }
  cout<<"\n";
  return 0;
}