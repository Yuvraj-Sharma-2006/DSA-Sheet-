//undirect graph - cycle Detation on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
class Graph{
   int V;
   list<int> *l;
      
      bool isCycleHelper(int u,int par,vector<int>& vist){
       vist[u] = true;

       list<int> neighbours = l[u];
       for(int v : neighbours){
            if(!vist[v]){
                if(isCycleHelper(v,u,vist)){
                   return true;
                }
            }else{
                if(v != par){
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

      bool isCycle(){
        vector<int> vist(V,false);
        for(int u=0;u<V;u++){
          if(!vist[u]){
             if(isCycleHelper(u,-1,vist)){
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
   graph.push(1,2);
   graph.push(1,3);
   graph.push(2,3);
   graph.push(2,4);
   graph.print();
   cout<<graph.isCycle()<<" ";
} 
 
 
 
 