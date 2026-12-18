/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        queue<pair<Node*,int>>q;
        q.push({root,0});
        while(!q.empty()){
            int sz=q.size();
           pair<Node*,int> prev={NULL,-1};
            while(sz--){
                auto fnt=q.front();
                q.pop();
                auto node=fnt.first;
                if(node && node->left){
                    q.push({node->left,fnt.second+1});
                }
                if(node && node->right){
                    q.push({node->right,fnt.second+1});
                }
                if(prev.first && prev.second==fnt.second)
                prev.first->next=node;
                else if(prev.first && prev.second!=fnt.second) prev.first->next=NULL;
                prev=fnt;
            }
        }
 return root;
        
    }
};