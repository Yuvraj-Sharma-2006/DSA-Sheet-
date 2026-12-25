#include<bits/stdc++.h>
using namespace std;
void printArr(int arr[],int n){
   for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
   }
   cout<<"\n";
}

void selectionSort(int arr[],int n){
   for(int i=0;i<n-1;i++){
        int minIdx = i;
       for(int j=i+1;j<n;j++){
          if(arr[minIdx] > arr[j]){
              minIdx = j;
          }
       }
       swap(arr[minIdx],arr[i]);
   } 
}

int main(){
   int number[] = {5,8,9,2,4,9,4,45,67,12,31,24,35};
   int n = sizeof(number)/sizeof(int);
   cout<<"Before Selection sorting array : ";
   printArr(number,n);
   selectionSort(number,n);
   cout<<"after Selection sorting array : ";
   printArr(number,n);
   return 0;
}