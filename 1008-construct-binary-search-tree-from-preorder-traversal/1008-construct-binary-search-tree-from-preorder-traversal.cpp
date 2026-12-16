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
TreeNode*build(vector<int>&preorder,vector<int>&inorder,int &idx,int st, int end,unordered_map<int,int>&mpp){
    if(st>end) return NULL;
    int ele = preorder[idx++];
    TreeNode*root=new TreeNode(ele);
    int position = mpp[ele];

    root->left=build(preorder,inorder,idx,st,position-1,mpp);

    root->right=build(preorder,inorder,idx,position+1, end,mpp);
    return root;

}
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        vector<int>inorder=preorder;
        sort(inorder.begin(), inorder.end());
        unordered_map<int,int>mpp;
        for(int i =0;i<inorder.size();i++) mpp[inorder[i]] = i;

        int idx=0;
        return build(preorder, inorder,idx,0,inorder.size()-1,mpp);
    }
};