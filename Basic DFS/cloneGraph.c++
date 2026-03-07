//Q. 133 on leetcode
//medium
#include<bits/stdc++.h> 
using namespace std;

// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};

Node* helper(Node* node,unordered_map<int,Node*>& list){
       Node* newNode = new Node();
       newNode->val = node->val;
       list[newNode->val] = newNode;

       for(Node* temp : node->neighbors){
          if(temp==nullptr){
              break;
          }
          Node* point;
          if(list.find(temp->val)!=list.end()){
              point = list[temp->val];
          }else{
              point = helper(temp,list);
          }
          newNode->neighbors.push_back(point);
       }
       return newNode;
    }

    Node* cloneGraph(Node* node) {
      if (node == nullptr) {
        return nullptr;
      }
      unordered_map<int,Node*> list;
      return helper(node,list);
    }