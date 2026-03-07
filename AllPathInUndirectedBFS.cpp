#include<iostream>
#include<vector>
#include<list>
#include<queue>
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
      
        void allPath(int src,int des){
        queue<pair<int,string>> q;
        string s = "";
        s += to_string(src)+",";
        q.push({src,s});

        while(!q.empty()){
             pair<int,string> info = q.front();
             int u = info.first;
             string s = info.second;
             q.pop();
             if(u==des){
                cout<<s<<"\n";
             }
             for(int v : l[u]){
                string val = "," + to_string(v) + ",";
                if(s.find(val) == string::npos){
                  q.push({v,s+to_string(v)+","});
                }
              }
        }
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
   graph.allPath(5,1);
}