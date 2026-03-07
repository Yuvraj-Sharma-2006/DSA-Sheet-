#include<iostream>
#include<list>
#include<vector>
using namespace std;
class Graph{
   int V;
   list<int> *l;
     
      bool hashPathHelper(int src,int des,vector<int>& vist){
         vist[src] = true;

         if(src==des){
             return true;
         }

         for(int v : l[src]){
            if(!vist[v]){
              if(hashPathHelper(v,des,vist)){
                 return true;
              }
            }
         }

         return false;
      }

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

      bool hashPath(int src,int des){
         vector<int> vist(V,false);
         return hashPathHelper(src,des,vist);
      }
};
int main(){
   Graph graph(9);
   graph.push(0,2);
   graph.push(2,5);
   graph.push(1,3);
   graph.push(3,4);
   graph.push(4,6);
   graph.push(3,7);
   graph.push(3,8);
   graph.print();
   cout<<graph.hashPath(0,1)<<" ";
}