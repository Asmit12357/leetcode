/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> p;
        if (root == NULL)
            return p;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            vector<int> l;
            int n = q.size();

            for (int i = 0; i < n; i++) {
                TreeNode* w = q.front();
                q.pop();
                l.push_back(w->val);
                if (w->left != NULL)
                    q.push(w->left);
                if (w->right != NULL)
                    q.push(w->right);
            }
            p.push_back(l);}
            return p;
        }
    };