#include<iostream>
#include<list>
#include<vector>
using namespace std;
class Graph{
   int V;
   list<int> *l;

      bool isCycleHelper(int u,vector<int>& vist,vector<int>& recPath){
          vist[u] = true;
          recPath[u] = true;

          for(int v : l[u]){
              if(!vist[v]){
                 if(isCycleHelper(v,vist,recPath)){
                    return true;
                 }
              }else{
                 if(recPath[v]){
                     return true;
                 }
              }
          }
          recPath[u] = false;
          return false;
      }

   public : 
      Graph(int v){
         this->V = v;
         l = new list<int> [V];
      }

      void push(int u,int v){
          l[u].push_back(v);
      }

      void print(){
         for(int u=0;u<V;u++){
              cout<<u<<" : ";
              list<int> neighbours = l[u];
              for(int v : neighbours){
                 cout<<v<<" ";
              }
              cout<<endl;
         }
      }

      bool isCycle(){
        vector<int> vist(V,false);
        vector<int> recPath(V,false);
        for(int u=0;u<V;u++){
          if(!vist[u]){
            if(isCycleHelper(u,vist,recPath)){
                return true;
            }
          }
        }
        return false;
      }
};
int main(){
   Graph graph(5);
   graph.push(0,1);
   graph.push(1,3);
   graph.push(2,1);
   graph.push(2,4);
   graph.push(3,2);
   graph.print();
   cout<<graph.isCycle()<<" ";
}