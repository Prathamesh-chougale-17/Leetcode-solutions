/*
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
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(!node)return node;
        int v = node->val;
        Node* head = new Node(node->val);
        queue<Node*> q;
        unordered_map<Node*,Node*> um;
        q.push(node);
        um[node] = head;
        while(!q.empty()){
            Node* t = q.front();
            vector<Node*> neigh = t->neighbors;
            q.pop();
            vector<Node*> newNeigh;
            for(auto &i:neigh){
                // Node* 
                if(um.find(i)==um.end()){
                    Node* ns = new Node(i->val);
                    q.push(i);
                    um[i] = ns;
                    newNeigh.push_back(ns);
                }else{
                    newNeigh.push_back(um[i]);
                }
            }
            um[t]->neighbors = newNeigh;
        }
        return head;
    }
};