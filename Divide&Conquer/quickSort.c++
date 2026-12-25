#include<iostream>
using namespace std;

void printArr(int arr[],int size){
   for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
   }
   cout<<"\n";
}

int partition(int arr[],int si,int ei){
  int pivot = arr[ei],i = si-1;
  for(int j=si;j < ei;j++){
      if(arr[j] < pivot){
          i++;
          swap(arr[i],arr[j]);
      }
  }
  i++;
  swap(arr[i],arr[ei]);
  return i;
}

void quickSort(int arr[],int si,int ei){
    if(si >= ei){
        return;
    }

    int pivotIdx = partition(arr,si,ei);
    quickSort(arr,si,pivotIdx-1);
    quickSort(arr,pivotIdx+1,ei);
}

int main(){
  int arr[] = {6,3,7,5,2,4};
  int size = sizeof(arr)/sizeof(int);
  quickSort(arr,0,size-1);
  printArr(arr,size); 
  return 0;
}