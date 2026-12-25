#include<iostream>
using namespace std;

int equalString(string str){
   if(str.size()<=1){
        return str.size();
   }

   int sum = 0;
   if(str[0] == str[str.size()-1]){
        sum++;
   }

   return sum + equalString(str.substr(1)) + equalString(str.substr(0,str.size()-1)) - equalString(str.substr(1,str.size()-2));
}

int main(){
   string s = "abcab";
   cout<<"string "<<s<<" have "<<equalString(s)<<" equal strings \n";
   return 0;
}