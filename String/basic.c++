#include<bits/stdc++.h>
using namespace std;
int main(){
  char arr[5] = {'c','o','\0'};
  cout<<arr<<endl;
  for(int i=0;i<5;i++){
    cout<<arr[i]<<' ';
  }
  cout<<endl;
  cout<<"strlen = "<<strlen(arr)<<'\n';

  // char str[] = "codes";
  // int n = sizeof(str)/sizeof(char);
  // cout<<"size of str = "<<n<<endl;
  // for(int i=0;i<n;i++){
  //   cout<<str[i]<<' ';
  // }
  // cout<<endl;
  //cout<<str<<endl;

  // char name[30];
  // char fullName[30];

  // cout<<"enter the name : "<<"\n";
  // cin>>name;

  // cout<<"Enter the full name : ";
  // cin.getline(fullName,30,'*');

  // cout<<"name = "<<name<<'\n';
  // cout<<"full Name = "<<fullName<<"\n";

  //strcpy(name,fullName);
  //strcat(name,fullName);

  //cout<<"final name = "<<name<<'\n';
  // if(strcmp(name,fullName)>0){
  //   cout<<name<<" is greater than "<<fullName<<endl;
  // }else if(strcmp(name,fullName)==0){
  //   cout<<name<<" is euqual than "<<fullName<<endl;
  // }else{
  //   cout<<name<<" is smaller than "<<fullName<<endl;
  // }

  string name,word;
  getline(cin,name,'*');
  cout<<"name = "<<name<<"\n";

  cout<<"name size is = "<<name.length()<<"\n";
  cout<<"at index 3  = "<<name.at(3)<<"\n";
  cout<<"sub string = "<<name.substr(2,3)<<"\n";
  word = name.substr(3,3);
  cout<<"sting find raj "<<name.find(word)<<"\n";
  return 0;
}