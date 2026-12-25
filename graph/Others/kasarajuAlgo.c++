#include<iostream>
#include<vector>
#include<stack>
#include<list>
using namespace std;
class Graph{
   public:
    list<int>* l;
    int V;

    Graph(int v){
        this->V = v;
        l = new list<int>[V];
    }

    void push(int u,int v){
        l[u].push_back(v);
    }

    void print(){
        for(int i=0;i<V;i++){
            cout<<i<<":";
            for(int v : l[i]){
                cout<<v<<" ";
            }
            cout<<"\n";
        }
    }

    void topoSort(int u,stack<int>& s,vector<bool>& vist){
         vist[u] = true;

         for(int v : l[u]){
             if(!vist[v]){
                topoSort(v,s,vist);
             }
         }
         s.push(u);
    }

    vector<list<int>> createTransposeGraph(){
         vector<list<int>> trans(V);

         for(int u=0;u<V;u++){
             for(int v : l[u]){
                 trans[v].push_back(u);
             } 
         }
        return trans;
    }


    void dfs(int u, vector<bool>& vist,vector<list<int>>& trans){
         vist[u] = true;
         cout<<u<<" ";

         for(int v : trans[u]){
             if(!vist[v]){
                dfs(v,vist,trans);
             }
         }
    }

    void kasarajuAlgo(){
        //step1 toposort
        stack<int> s;
        vector<bool> vist(V,false);
        for(int i=0;i<V;i++){
          if(!vist[i]){
             topoSort(i,s,vist);
          }
        }

        //step2 crate transpose graph
        vector<list<int>> trans = createTransposeGraph();

        //step3 dfs 
        vector<bool> vist2(V,false);
        int count = 0;
        while(!s.empty()){
            int u = s.top();
            s.pop();
            if(!vist2[u]){
                dfs(u,vist2,trans);
                count++;
            }
            cout<<"\n";
        }
        cout<<"scc componet : "<<count<<"\n";
    }

};
int main(){
  //only for undirected graph
  Graph graph(7);
  graph.push(0,2);
  graph.push(2,1);
  graph.push(1,0);
  graph.push(2,5);
  graph.push(5,4);
  graph.push(4,6);
  graph.push(6,5);
  graph.kasarajuAlgo();
  return 0;
}