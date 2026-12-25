#include<iostream>
#include<string>
using namespace std;

void binaryString(string ans,int lastPlace,int n){
   if(n==0){
        cout<<ans<<"\n";
        return;
   }

   if(lastPlace==0){
        binaryString(ans + "0",0,n-1);
        binaryString(ans + "1",1,n-1);
   }else{
        binaryString(ans + "0",0,n-1);
   }
}


void binaryString(string ans,int n){
   if(n==0){
        cout<<ans<<"\n";
        return;
   }

   if(ans.size() > 0 && ans[ans.size()-1] == '1'){
        binaryString(ans + "0",n-1);
   }else{
        binaryString(ans + "0",n-1);
        binaryString(ans + "1",n-1);
   }
}

int main(){
  int n = 4;
  cout<<"size "<<n<<" binary string  = \n";
  binaryString("",n);  
  return 0;
}