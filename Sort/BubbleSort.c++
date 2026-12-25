#include<bits/stdc++.h>
using namespace std;
void printArr(int arr[],int n){
   for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
   }
   cout<<"\n";
}

void bubbleSort(int arr[],int n){
   for(int i=0;i<n-1;i++){
       bool isSwap = false;

       for(int j=0;j<n-i-1;j++){
          if(arr[j] > arr[j+1]){
             swap(arr[j],arr[j+1]);
             isSwap = true;
          }
       }
       
       if(!isSwap){
           return;
       }
   } 
}

int main(){
   int number[] = {5,8,9,2,4,9,4,45,67,12,31,24,35};
   int n = sizeof(number)/sizeof(int);
   cout<<"Before Bubble sorting array : ";
   printArr(number,n);
   bubbleSort(number,n);
   cout<<"after Bubble sorting array : ";
   printArr(number,n);
   return 0;
}