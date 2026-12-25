#include<bits/stdc++.h>
using namespace std;

void findMiniAndMaxi(int arr[],int& size){
   int mini = arr[0],maxi = arr[0];

   for(int i=1;i<size;i++){
        if(arr[i] > maxi){
           maxi = arr[i];
        }else if(arr[i] < mini){
           mini = arr[i];
        }
   }
   cout<<"maximum value of array is "<<maxi<<" and minimum value of array "<<mini<<"\n";
}
//Time complexity : O(n)
//space complexity : O(1)

int main(){
   int marks[10] = {34,98,12,89,56,39,45,25,75,20};
   int size = sizeof(marks)/sizeof(int);
   findMiniAndMaxi(marks,size);
}