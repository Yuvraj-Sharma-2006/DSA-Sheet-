#include<iostream>
#include<list>
using namespace std;
class Graph{
   int V;
   list<int> *l;

   public : 
      Graph(int v){
         this->V = v;
         l = new list<int> [V];
      }

      void push(int u,int v){
          l[u].push_back(v);
          l[v].push_back(u);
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
};
int main(){
   Graph graph(5);
   graph.push(0,1);
   graph.push(1,2);
   graph.push(1,3);
   graph.push(2,4);
   graph.push(3,2);
   graph.print();
}