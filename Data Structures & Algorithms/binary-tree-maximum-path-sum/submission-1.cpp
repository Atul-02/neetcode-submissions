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
    int maxxi;
private:
    int dist(TreeNode* root){
        if(!root){
            return 0;
        }
        int l = max(0,dist(root->left));
        int r = max(0,dist(root->right));
        maxxi = max(maxxi,l+r+root->val);
        return max(l,r) + root->val;
    }
    void f(TreeNode* root){
        if(!root){
            return;
        }
        int lh = max(0,dist(root->left));
        int rh = max(0,dist(root->right));
        maxxi = max(maxxi,lh+rh+root->val);
        f(root->left);
        f(root->right);
    }
public:
    int maxPathSum(TreeNode* root) {
        if(!root){
            return 0;
        }
        maxxi = INT_MIN;
        dist(root);
        return maxxi;
    }
};
