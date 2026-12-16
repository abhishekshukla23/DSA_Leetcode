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
    TreeNode* bst(int l,int r,vector<int>&nums){
        if(l>r){
            return NULL;
        }
        int m=l+(r-l)/2;
        TreeNode* head=new TreeNode(nums[m]);
        head->left=bst(l,m-1,nums);
        head->right=bst(m+1,r,nums);
        return head;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return bst(0,nums.size()-1,nums);
    }
};