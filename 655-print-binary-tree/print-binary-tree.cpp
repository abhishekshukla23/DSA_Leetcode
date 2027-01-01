/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int height(TreeNode* root){
        if(root==NULL){
            return -1;
        }
        int left=height(root->left);
        int right=height(root->right);
        return 1+max(left,right);
    }
    void dfs(TreeNode* root,vector<vector<string>>&ans,int r,int c,int height){
      if(root==NULL){
        return;
      }
    ans[r][c]=to_string(root->val);
    if(root->left)
        dfs(root->left,ans,r+1,c-pow(2,height-r-1),height);
    
    if(root->right)
        dfs(root->right,ans,r+1,c+pow(2,height-r-1),height);

    
    }
    vector<vector<string>> printTree(TreeNode* root) {
        int h=height(root);
        int m=h+1;
        int n=pow(2,h+1)-1;
        vector<vector<string>>ans(m,vector<string>(n));
        dfs(root,ans,0,(n-1)/2,h);
        return ans;
    }
};