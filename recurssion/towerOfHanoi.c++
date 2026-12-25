#include<iostream>
#include<string>
using namespace std;
void towerOfHanoi(int n,string &source,string &helper,string &destination){
    if(n==0){
        return;
    }

    towerOfHanoi(n-1,source,destination,helper);
    cout<<"disk move to "<<source<<" to "<<destination<<"\n";
    towerOfHanoi(n-1,helper,source,destination);

}

int main(){
  string source = "source",helper="helper",destination = "destination";
  int n = 3;
  towerOfHanoi(n,source,helper,destination); 
  return 0;
}