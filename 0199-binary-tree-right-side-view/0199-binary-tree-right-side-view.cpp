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
    void rec(TreeNode* root,int lvl,vector<int>&res){
        if(root==nullptr)return;
        if(lvl==res.size())res.push_back(root->val);
        rec(root->right,lvl+1,res);
        rec(root->left,lvl+1,res);
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int>s;
       
        rec(root,0,s);
        return s;
    }
};