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
void   findmindiffer(TreeNode*&root,vector<int>&r){
    if(root==nullptr){
        return;
    }
      findmindiffer(root->left,r);
      r.push_back(root->val);
        findmindiffer(root->right,r);
}
    int minDiffInBST(TreeNode* root) {
        vector<int>r;
        findmindiffer(root,r);
        int Min=INT_MAX;
        for(int i=1;i<r.size();i++){
            Min=min(Min,abs(r[i-1]-r[i]));
        }
        return Min;
    }
};