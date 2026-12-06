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
    int ans = 0;
    int dfs(TreeNode* root, int start, int& depth) {
        if (root == NULL) return 0;
        if (root->val == start) {
            depth = 0;
            int left = dfs(root->left, start, depth),right = dfs(root->right, start, depth);

            ans = max(left, right);
            return 1 + max(left, right);
        }

        int leftDepth = -1, rightDepth = -1,leftHeight = dfs(root->left, start, leftDepth), rightHeight = dfs(root->right, start, rightDepth);
       
        if (leftDepth != -1) {
            depth = leftDepth + 1;
            ans = max(ans, depth + rightHeight);
        }
        
        else if (rightDepth != -1) {
            depth = rightDepth + 1;
            ans = max(ans, depth + leftHeight);
        }

        return 1 + max(leftHeight, rightHeight);
    }

    int amountOfTime(TreeNode* root, int start) {
        ans = 0;
        int depth = -1;
        dfs(root, start, depth);
        return ans;
    }
};