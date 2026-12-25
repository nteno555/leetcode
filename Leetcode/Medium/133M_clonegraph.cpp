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
        if (node == nullptr) return node;

        vector<Node*> allNodes(101);
        vector<bool> visited(101, false);
        queue<Node*> q;

        for (int i=0; i<101; i++) {
            allNodes[i] = new Node(i);
        }
        q.push(node);
        visited[1] = true;

        while (!q.empty()) {
            Node* cur = q.front();
            q.pop();

            for (Node* n: cur->neighbors) {
                int curNeighbor = n->val;
                allNodes[cur->val]->neighbors.push_back(allNodes[curNeighbor]);

                if (!visited[curNeighbor]) {
                    visited[curNeighbor] = true;
                    q.push(n);
                }
            }
        }

        return allNodes[1];
    }
};