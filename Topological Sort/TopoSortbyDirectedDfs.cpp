//Toposort in Directed graph by dfs
#include<bits/stdc++.h>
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
      
      void topoHelper(int src,vector<bool>& vist,stack<int>& s){
         vist[src] = true;
         for(int v : l[src]){
            if(!vist[v]){
               topoHelper(v,vist,s);
            }
         }
         s.push(src);
      }

      void topoSort(){
         vector<bool> vist(V,false);
         stack<int> s;
         for(int i=0;i<V;i++){
            if(!vist[i]){
             topoHelper(i,vist,s);
            }
         }

         while(!s.empty()){
            cout<<s.top()<<" ";
            s.pop();
         }
      }
};
int main(){
   Graph graph(6);
   graph.push(5,0);
   graph.push(4,0);
   graph.push(5,2);
   graph.push(4,1);
   // graph.push(0,3);
   graph.push(2,3);
   graph.push(3,1);
   graph.print();
   graph.topoSort();
}