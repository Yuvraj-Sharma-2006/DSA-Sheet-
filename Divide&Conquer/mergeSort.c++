#include<iostream>
#include<vector>
using namespace std;

void merge(int arr[],int si,int mid,int ei){
   int i=si,j=mid+1;
   vector<int> temp;
   while(i <= mid && j <= ei){
        if(arr[i] <= arr[j]){
           temp.push_back(arr[i++]);
        }else{
           temp.push_back(arr[j++]);
        }
   }

   while(i <= mid){
        temp.push_back(arr[i++]);
   }

   while(j <= ei){
        temp.push_back(arr[j++]);
   }

   for(int k=si,idx=0;k<=ei;k++,idx++){
        arr[k] = temp[idx];
   }
}

void mergeSort(int arr[],int si,int ei){
   if(si >= ei){
        return;
   }

   int mid = si + (ei-si)/2;
   mergeSort(arr,si,mid);
   mergeSort(arr,mid+1,ei);
   merge(arr,si,mid,ei);
}

void printArr(int arr[],int& size){
   for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
   }
   cout<<"\n";
}

int main(){
   int arr[] = {2,8,6,9,7,7,1,0};
   int size = sizeof(arr)/sizeof(int);
   mergeSort(arr,0,size-1);
   printArr(arr,size); 
   return 0;
}