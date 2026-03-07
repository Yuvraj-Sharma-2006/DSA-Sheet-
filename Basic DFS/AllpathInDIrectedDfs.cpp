#include<iostream>
#include<vector>
#include<list>
#include<stack>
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
      
        void allPathHelper(int src,int des,string& s,vector<bool>& vist){
         vist[src] = true;
         s += to_string(src);
         if(src==des){
           cout<<s<<" ";
           vist[src] = false;
           s.substr(0,s.size()-1);
           return;
         }
         for(int v : l[src]){
            if(!vist[v]){
               allPathHelper(v,des,s,vist);
            }
        }
        vist[src] = false;
        s = s.substr(0,s.size()-1);
      }

      void allPath(){
         vector<bool> vist(V,false);
         string s = "";
         allPathHelper(5,1,s,vist);
      }
};
int main(){
   Graph graph(6);
   graph.push(5,0);
   graph.push(4,0);
   graph.push(5,2);
   graph.push(4,1);
   graph.push(0,3);
   graph.push(2,3);
   graph.push(3,1);
   graph.print();
   graph.allPath();
}