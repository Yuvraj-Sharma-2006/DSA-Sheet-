#include<iostream>
using namespace std;

int crossInversion(int arr[],int si,int mid,int ei){
   int i = si,j = mid + 1,size = ei - si + 1;
   int temp[size],idx=0,inverCount = 0;

   while(i <= mid && j <= ei){
      if( arr[i] < arr[j]){
          temp[idx++] = arr[i++];
      }else{
          inverCount += ( mid - i + 1 );
          temp[idx++] = arr[j++];
      }
   }

   while( i <= mid){
       temp[idx++] = arr[i++];
   }

   while( j <= ei){
        temp[idx++] = arr[j++];
   }

   for(int k=si,idx=0;k<=ei;idx++,k++){
        arr[k] = temp[idx];
   }

   return inverCount;
}

int countInversion(int arr[],int si,int ei){
   int inversion = 0;
   if(si >= ei){
      return 0;
   }
   int mid = si + (ei - si)/2;
   inversion += countInversion(arr,si,mid);
   inversion += countInversion(arr,mid+1,ei);
   inversion += crossInversion(arr,si,mid,ei);
   return inversion;
}

int main(){
   int arr[] = {2,4,1,3,5},size = sizeof(arr)/sizeof(int);
   int si = 0,ei=size-1;
   cout<<"inversion count = "<<countInversion(arr,si,ei);
   return 0;
}

// Count Inversions on gfg
//medium
int merge(int st,int mid,int end,vector<int>& arr){
       int i = st,j = mid + 1,n = mid,m = end,count = 0;
       vector<int> temp;
       
       while(i <= n && j <= m){
           if(arr[i] <= arr[j]){
               temp.push_back(arr[i++]);
           }else{
               temp.push_back(arr[j++]);
               count += mid - i + 1;
           }
       }
       
       while(i <= n){
           temp.push_back(arr[i++]);
       }
       
       while(j <= m){
           temp.push_back(arr[j++]);
       }
       
       int k = 0;
       for(int i = st; i <= end; i++){
           arr[i] = temp[k++];
       }
       
       return count;
    }
    
    int mergeSort(int st,int end,vector<int>& arr){
       int inverCount = 0;
       if(st >= end){
           return inverCount;
       }    
       
       int mid = st + (end-st)/2;
       
       inverCount += (mergeSort(st,mid,arr) + mergeSort(mid + 1,end,arr) + merge(st,mid,end,arr));
       return inverCount;
    }
    
    int inversionCount(vector<int> &arr) {
        // code here
        int inversionCount = mergeSort(0,arr.size()-1,arr);
        return inversionCount;
    }

//Time complexity : O(nlogn)
//space complexity : O(n)