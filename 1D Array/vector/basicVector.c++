#include<bits/stdc++.h>
using namespace std;
int main(){
  vector<int> vec1 = {1,2,3,4,5};
  vector<int> vec2(5,-1);
  vector<int> vec3(5);

  cout<<"size of vec1 = "<<vec1.size()<<" and capcity of vec1 = "<<vec1.capacity()<<"\n";
  cout<<"vector 1 : ";
  for(int i=0;i<vec1.size();i++){
        cout<<vec1[i]<<" ";
  }
  cout<<"\n";

  cout<<"size of vec2 = "<<vec2.size()<<" and capcity of vec2 = "<<vec2.capacity()<<"\n";
  cout<<"vector 2 : ";
  for(int i=0;i<vec2.size();i++){
        cout<<vec2[i]<<" ";
  }
  cout<<"\n";

  cout<<"size of vec3 = "<<vec3.size()<<" and capcity of vec3 = "<<vec3.capacity()<<"\n";
  cout<<"vector 3 : ";
  for(int i=0;i<vec3.size();i++){
        cout<<vec3[i]<<" ";
  }
  cout<<"\n";

  vec3.push_back(0);
  cout<<"size of vec3 = "<<vec3.size()<<" and capcity of vec3 = "<<vec3.capacity()<<"\n";
  cout<<"vector 3 : ";
  for(int i=0;i<vec3.size();i++){
        cout<<vec3[i]<<" ";
  }
  cout<<"\n";
  return 0;
}