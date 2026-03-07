#include<iostream>
#include<list>
#include<queue>
#include<vector>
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

      bool isBipartiteHelper(int src,int par,int& len,vector<bool>& vist){
         vist[src] = true;
         len++;

         for(int v : l[src]){
             if(!vist[v]){
                if(isBipartiteHelper(v,src,len,vist)){
                    return true;
                }
             }else{
                 if(v != par){
                    return true;
                 }
             }
         }
         len--;
         return false;
      }


 
      bool isBipartite(){
         vector<bool> vist(V,false);
         for(int i=0;i<V;i++){
           if(!vist[i]){
             int len = 0;
             if(isBipartiteHelper(i,-1,len,vist) && len%2!=0){
                return false;
             }
           }
         }
         return true;
      }
};
int main(){
   Graph graph(5);
   graph.push(0,1);
   graph.push(0,2);
   graph.push(1,3);
   graph.push(2,4);
   graph.push(3,4);
   graph.print();
   cout<<graph.isBipartite()<<"\n";
   return 0;
}