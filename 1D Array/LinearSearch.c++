#include<bits/stdc++.h>
using namespace std;

 //if it find key in array return key else return -1;
 int linearSearch(int arr[],int& key,int& size){
    for(int i=0;i<size;i++){
         if(arr[i]==key){
            return key;
         }
    }
    return -1;
 }

//Time complexity : O(n)
//space complexity : O(1);

int main(){
  int marks[] = {34,98,12,89,56,39,45,25,75};
  int value = 90;
  int size = sizeof(marks)/sizeof(int);
  cout<<linearSearch(marks,value,size)<<"\n";
  return 0;
}