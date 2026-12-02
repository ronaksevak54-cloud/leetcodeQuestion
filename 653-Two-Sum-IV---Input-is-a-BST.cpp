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
    void traversal(TreeNode*& root, vector<int>& r) {
        if (root == nullptr) {
            return;
        }
        traversal(root->left, r);
        r.push_back(root->val);
        traversal(root->right, r);
    }
    bool findTarget(TreeNode* root, int k) {
        vector<int> r;
        traversal(root, r);
        bool a=false;
        unordered_map<int,int>m;
        for(int i=0;i<r.size();i++){
            int p=k-r[i];
            if(m.find(p)!=m.end()){
                a=true;
            }
            m[r[i]]=i;
        }
        return a;
    }
};