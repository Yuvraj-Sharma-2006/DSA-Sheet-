#include<bits/stdc++.h>
using namespace std;

void printAllSubArr(int arr[],int& size){
   for(int st=0;st<size;st++){
     for(int end=st;end<size;end++){
        for(int i=st;i<=end;i++){
             cout<<arr[i]<<" ";
        }
        cout<<",";
     }
     cout<<"\n";
   }  
}
//Time complexity : O(n^3)
//space complexity : O(1);
int main(){
   int array[] = {1,2,3,4,5};
   int size = sizeof(array)/sizeof(int);

   printAllSubArr(array,size);
}