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
    unordered_map<int, int> mpp;
    int postIndex;

    TreeNode* solve(vector<int>& postorder, int start, int end) {

        // Base case
        if (start > end) return NULL;

        int rootVal = postorder[postIndex--];
        TreeNode* root = new TreeNode(rootVal);

        int position = mpp[rootVal];
        root->right = solve(postorder, position + 1, end);
        root->left = solve(postorder, start, position - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        postIndex = postorder.size() - 1;
        mpp.clear();

        for (int i = 0; i < inorder.size(); i++)
            mpp[inorder[i]] = i;
        
        return solve(postorder, 0, inorder.size() - 1);
    }
};
