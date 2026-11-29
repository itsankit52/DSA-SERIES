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
    void nodetoleaf(TreeNode* root, vector<int>& path, vector<string>& ans) {
        if (root == NULL)
            return;

        path.push_back(root->val);

        if (root->left == NULL && root->right == NULL){
            string s = "";
            for (int i = 0; i < path.size(); i++) {
                if (i > 0)
                    s = s + "->";

                s = s + to_string(path[i]);
            }
            ans.push_back(s);
        }

        nodetoleaf(root->left, path, ans);
        nodetoleaf(root->right, path, ans);

        path.pop_back();
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<int> path;
        vector<string> ans;

        nodetoleaf(root, path, ans);
        return ans;
    }
};