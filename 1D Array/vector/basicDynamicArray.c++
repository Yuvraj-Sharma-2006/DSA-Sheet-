#include<bits/stdc++.h>
using namespace std;
int main(){
  //Dynamic 1D array  
//   int sz;
//   cout<<"enter size of array ";
//   cin>>sz;
//   int *arr = new int[sz];

//   cout<<"Enter "<<sz<<" input in array : ";
//   for(int i=0;i<sz;i++){
//         cin>>*(arr+i);
//   }

//   cout<<"The array is : ";
//   for(int i=0;i<sz;i++){
//         cout<<*(arr+i)<<" ";
//   }
//   cout<<"\n";

  //Dynamic 2D array or matrix 
  int row,col;
  cout<<"enter the row and colum of matrix : ";
  cin>>row>>col;

  int **matrix  = new int*[row];

  cout<<"Enter "<<row<<" for matrix \n" ;
  for(int i=0;i<row;i++){
        matrix[i] = new int[col];
        cout<<"enter "<<col<<" element in column : ";
    for(int j=0;j<col;j++){
        cin>>matrix[i][j];;
    }
  }

  cout<<"The matrix is : "<<"\n";
  for(int i=0;i<row;i++){
     for(int j=0;j<col;j++){
        cout<<matrix[i][j]<<"  ";
     }
     cout<<"\n";
  }
  return 0;
}