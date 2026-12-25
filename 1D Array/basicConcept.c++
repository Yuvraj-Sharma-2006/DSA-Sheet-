#include<bits/stdc++.h>
using namespace std;

//Array is also pass by refrence array name is pointer that points array 0 index value
//int arr[] == int *arr;
//Array is pass by refrence so change in array in function is also reflect in original array
void printArr(int arr[]){
   //len is not caluculate it give error beacause arr is pointer to array 0 index value it size is not
   //equal to orignal size of array so All way pass size with array in function
   int len = sizeof(arr)/sizeof(int);
   for(int i=0;i<len;i++){
        cout<<arr[i]<<" ";
   }
   cout<<"\n";
}

void printArr2(int arr[],int& n){
   for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
   }
   cout<<"\n";
}

int main(){
//   int marks[50];
//   //print grabadge value 
//   cout<<marks[5]<<"\n";

//   int number[10] = {1,2};
//   //number[0] = 1,number[1] = 2,number[2] to number[9] = 0
//   for(int i=0;i<10;i++){
//       cout<<number[i]<<" ";
//   }
//   cout<<"\n";

//   int arr[2] = {1,2};
//   //give random value because index 2 is don't exist in 2 size array
//   cout<<arr[10]<<"\n";

//   //dynamic array size allocation
//   int n;
//   cout<<"enter the size of array : ";
//   cin>>n;

//   int value[n];
//   cout<<"Enter "<<n<<" value in array : \n";
//   for(int i=0;i<n;i++){
//        cin>>value[i];
//   }

//   cout<<"Array value is : \n";
//   for(int i=0;i<n;i++){
//        cout<<value[i]<<" ";
//   }
//   cout<<"\n";

  //get length of array 
  int marks[10] = {1,2,3,4,5,6};
  //sizeof(marks) = total byte use by array
  //sizeof(int) = total byte use by array each block
  int len = sizeof(marks)/sizeof(int);
  for(int i=0;i<len;i++){
        cout<<marks[i]<<" ";
  }
  cout<<"\n";
//   printArr(marks);
  printArr2(marks,len);


  //array pointer is constant 
  int student[3] = {1,2,3};
  int value = 10;
  //it give array because array pointer is also point to it array not point other value
  //student = &value;
  //cout<<*student<<"\n";

  int *ptr = student;
  //*ptr + 1 = *ptr + sizeof(ptr data type) = address 100 + 4byte = 104 address
  cout<<*ptr<<"\n";
  cout<<*ptr++<<"\n";
  cout<<*ptr--<<"\n";
  
  cout<<*ptr + 2<<"\n";
  int *ptr1 = ptr;
  int *ptr2 = ptr + 10;
  cout<<ptr2 - ptr1<<"\n";//give diffence of memory address 10*4 = 40 bytes distance of both ptr point address
  return 0;
}