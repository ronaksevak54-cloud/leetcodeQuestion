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
    void BinaryTree(TreeNode*& root, vector<int>& r) {
        if (root == nullptr) {
            return;
        }
        BinaryTree(root->left, r);
        r.push_back(root->val);
        BinaryTree(root->right, r);
    }
    int getMinimumDifference(TreeNode* root) {
        vector<int> r;
        BinaryTree(root, r);
        int MIN=INT_MAX;
        for(int i=1;i<r.size();i++){
            MIN=min(MIN,abs(r[i-1]-r[i]));
        }
        return MIN;
    }
};