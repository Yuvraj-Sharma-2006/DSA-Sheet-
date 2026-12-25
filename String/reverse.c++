#include<bits/stdc++.h>
using namespace std;
void reverse(char word[],int n){
   int st=0,end=n-1;
   while(st < end){
        swap(word[st++],word[end--]);
   }
}

int main(){
   char word[] = "code";
   cout<<word<<"\n";
   reverse(word,strlen(word));
   cout<<word<<"\n"; 
   return 0;
}