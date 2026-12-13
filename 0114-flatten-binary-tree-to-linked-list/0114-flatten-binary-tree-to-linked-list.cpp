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
    void preorder(TreeNode* root, vector<TreeNode*>& vec) {
        if (root == NULL) return;

        // push root value in vector 
        vec.push_back(root);

        preorder(root->left, vec);
        preorder(root->right, vec);
    }
    void flatten(TreeNode* root) {
        vector<TreeNode*> vec;

        // store using preorder traversal
        preorder(root, vec);

        // Rearrange pointers & nodes values 
        for (int i = 0; i < vec.size(); i++) {
            vec[i]->left = NULL;

            if (i + 1 < vec.size()) 
                vec[i]->right = vec[i + 1];

            else 
                vec[i]->right = NULL;
        }
    }
};