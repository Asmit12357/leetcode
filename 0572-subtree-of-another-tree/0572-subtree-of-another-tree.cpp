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
public:bool san(TreeNode* root, TreeNode* subr){
   if(!root&&!subr)return true; if(!root||!subr)return false;
    
    if(root->val!=subr->val)return false;
    return san(root->right,subr->right)&&san(root->left,subr->left);
}

    bool isSubtree(TreeNode* root, TreeNode* subr) {
        if(!root)return false;
        if(!subr)return true;
        if(san(root,subr))return true;
        return isSubtree(root->left,subr)||isSubtree(root->right,subr);
        
    }
};