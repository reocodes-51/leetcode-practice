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
    int height  ( TreeNode* root ) {
        if ( root == NULL ) {
            return 0 ;
        }
        int left_ht = height(root->left) ;
        int right_ht = height(root->right) ;
        int curr_ht = max(left_ht,right_ht) + 1 ;
        return  curr_ht ;
    }
    bool isBalanced(TreeNode* root) {
        if ( root == NULL ) {
            return true ;
        }
        int x = height(root->left) ;
        int y = height(root->right) ;
        return abs(x-y) <= 1 &&
            isBalanced(root->left) &&
            isBalanced(root->right);
    }
};