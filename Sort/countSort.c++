#include<bits/stdc++.h>
using namespace std;
void printArr(int arr[],int n){
   for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
   }
   cout<<"\n";
}

void countSort(int arr[],int n){
   int minVal = arr[0],maxVal = arr[0];
   
   for(int i=0;i<n;i++){
      if(minVal > arr[i]){
          minVal = arr[i]; 
      }else if(maxVal < arr[i]){
          maxVal = arr[i];
      }
   }

   int freq[maxVal + 1] = {0};
   for(int i=0;i<n;i++){
        freq[arr[i]]++;
   }

   int j = 0;
   for(int i=minVal;i<=maxVal;i++){
        while(freq[i] > 0){
           arr[j] = i;
           freq[i]--,j++;
        }
   }
}

int main(){
   int number[] = {2,9,5,8,3,2,4,9,7,1,4,5,7,8,5};
   int n = sizeof(number)/sizeof(int);
   cout<<"Before insertion sorting array : ";
   printArr(number,n);
   countSort(number,n);
   cout<<"after insertion sorting array : ";
   printArr(number,n);
   return 0;
}