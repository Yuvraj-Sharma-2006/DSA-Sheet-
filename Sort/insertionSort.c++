#include<bits/stdc++.h>
using namespace std;
void printArr(int arr[],int n){
   for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
   }
   cout<<"\n";
}

void insertionSort(int arr[],int n){
   for(int i=1;i<n;i++){
       int curr = arr[i];
       int prev = i-1;

       while(prev >= 0 && arr[prev] > curr){
            arr[prev+1] = arr[prev];
            prev--;
       }
       arr[prev+1] = curr;
   }
}

int main(){
   int number[] = {5,8,9,2,4,9,4,45,67,12,31,24,35};
   int n = sizeof(number)/sizeof(int);
   cout<<"Before insertion sorting array : ";
   printArr(number,n);
   insertionSort(number,n);
   cout<<"after insertion sorting array : ";
   printArr(number,n);
   return 0;
}