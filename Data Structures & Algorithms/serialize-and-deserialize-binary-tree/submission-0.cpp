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

class Codec {
public:

    
    void preorder(TreeNode* root, string &s) {

        if(root == NULL) {
            s += "N,";
            return;
        }

        s += to_string(root->val) + ",";

        preorder(root->left, s);
        preorder(root->right, s);
    }

    string serialize(TreeNode* root) {

        string s = "";

        preorder(root, s);

        return s;
    }


    
    TreeNode* buildTree(vector<string>& nodes, int &i) {

        if(nodes[i] == "N") {
            i++;
            return NULL;
        }

        TreeNode* root = new TreeNode(stoi(nodes[i]));
        i++;

        root->left = buildTree(nodes, i);
        root->right = buildTree(nodes, i);

        return root;
    }

    TreeNode* deserialize(string data) {

        stringstream ss(data);
        string token;

        vector<string> nodes;

        while(getline(ss, token, ',')) {
            nodes.push_back(token);
        }

        int i = 0;

        return buildTree(nodes, i);
    }
};
