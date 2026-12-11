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
    void findTreversalofBinarySearchTree(TreeNode*& root, vector<int>& r) {
        if (root == nullptr) {
            return;
        }
        findTreversalofBinarySearchTree(root->left, r);
        r.push_back(root->val);
        findTreversalofBinarySearchTree(root->right, r);
    }
    int rangeSumBST(TreeNode* root, int low, int high) {
        vector<int> r;
        findTreversalofBinarySearchTree(root, r);
        int sum = 0;
        for (int i = 0; i < r.size(); i++) {
            if(r[i]>=low && r[i]<=high){
                sum=sum+r[i];
            }
        }
        return sum;
    }
};