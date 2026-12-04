/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:

    // Step 1: Create parent mapping using DFS
    void markParents(TreeNode* root,
                     unordered_map<TreeNode*, TreeNode*>& parent) {

        if (root == NULL)
            return;

        if (root->left) {
            parent[root->left] = root;
            markParents(root->left, parent);
        }

        if (root->right) {
            parent[root->right] = root;
            markParents(root->right, parent);
        }
    }

    // Step 2: Find nodes at distance K using BFS
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*, TreeNode*> parent;
        markParents(root, parent);
        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited;
        q.push(target);
        visited.insert(target);
        int distance = 0;
        while (!q.empty()) {
            int size = q.size();
            if (distance == k)
                break;
            // Process current level
            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();
                // Visit left child
                if (node->left && !visited.count(node->left)) {
                    q.push(node->left);
                    visited.insert(node->left);
                }
                // Visit right child
                if (node->right && !visited.count(node->right)) {
                    q.push(node->right);
                    visited.insert(node->right);
                }
                // Visit parent
                if (parent.count(node) &&
                    !visited.count(parent[node])) {
                    q.push(parent[node]);
                    visited.insert(parent[node]);
                }
            }
            distance++;
        }

        vector<int> ans;
        while (!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }
        return ans;
    }
};
