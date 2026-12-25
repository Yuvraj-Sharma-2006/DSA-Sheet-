#include<bits/stdc++.h>
using namespace std;
void toLowerCase(char word[],int n){
   for(int i=0;i<n;i++){
        char ch = word[i];
        if(ch>='A' && ch <= 'Z'){
           word[i] = ch-'A' + 'a';
        }
   }
}

int main(){
   char word[] = "YUvraj Sharma DEV";
   cout<<word<<"\n";
   toLowerCase(word,strlen(word));
   cout<<word<<"\n"; 
   return 0;
}