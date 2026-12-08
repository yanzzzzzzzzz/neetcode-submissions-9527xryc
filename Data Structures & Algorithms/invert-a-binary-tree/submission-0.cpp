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
    TreeNode* invertTree(TreeNode* root) {
        // 1. Base Case
        if(root == nullptr){
            return nullptr;
        }
        // 2. Swap left and right
        TreeNode* tmp = root->left;
        root->left = root->right;
        root->right = tmp;
        // 3. Recursion
        invertTree(root->left);
        invertTree(root->right);
        // 4. Return
        return root;
    }
};
