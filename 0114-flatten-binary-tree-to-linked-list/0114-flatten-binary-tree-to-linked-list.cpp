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
    void flatten(TreeNode* root) {
        TreeNode* current = root;

        while (current != NULL) {
            if (current->left != NULL) {
                // Find rightmost node of left subtree
                TreeNode* previous = current->left;
                while (previous->right != NULL)
                    previous = previous->right;
                
                // Connect rightmost node to original right subtree
                previous->right = current->right;
                // Move left subtree to right
                current->right = current->left;
                // Make left pointer NULL
                current->left = NULL;
            }
            // Move to next node
            current = current->right;
        }
    }
};