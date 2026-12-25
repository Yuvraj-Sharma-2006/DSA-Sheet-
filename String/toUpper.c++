#include<bits/stdc++.h>
using namespace std;
void toUpperCase(char word[],int n){
   for(int i=0;i<n;i++){
        char ch = word[i];
        if(ch>='a' && ch <= 'z'){
           word[i] = ch-'a' + 'A';
        }
   }
}

int main(){
   char word[] = "Apple";
   cout<<word<<"\n";
   toUpperCase(word,strlen(word));
   cout<<word<<"\n"; 
   return 0;
}