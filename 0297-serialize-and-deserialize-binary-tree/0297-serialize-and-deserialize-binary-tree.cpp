/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Codec {
public:

    // Encodes a tree to a single string.
    void serial(TreeNode* root, string &s) {
        if(root == NULL) {
            s += "NULL,";
            return;
        }

        s += to_string(root->val);
        s += ",";

        serial(root->left, s);
        serial(root->right, s);
    }

    string serialize(TreeNode* root) {
        string s;
        serial(root, s);
        return s;
    }


    // Decodes your encoded data to tree.
    TreeNode* de(queue<string>& q) {

        string c = q.front();
        q.pop();

        if(c == "NULL")
            return NULL;

        TreeNode* root = new TreeNode(stoi(c));

        root->left = de(q);
        root->right = de(q);

        return root;
    }

    TreeNode* deserialize(string data) {

        queue<string> q;
        string temp = "";

        for(char c : data) {

            if(c == ',') {
                q.push(temp);
                temp = "";
            }
            else {
                temp += c;
            }
        }

        return de(q);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));