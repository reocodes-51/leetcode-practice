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
    int height ( TreeNode* root ) {
        if ( root == NULL ) {
            return 0 ;
        }
        int left_ht = height(root->left) ;
        int right_ht = height(root->right) ;
        int curr_ht = max(left_ht,right_ht) + 1 ;
        return curr_ht ;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if ( root == NULL ) {
            return 0 ;
        }
        int curr_dm = height(root->left) + height(root->right)  ;

        int left_dm = diameterOfBinaryTree(root->left) ;
        int right_dm = diameterOfBinaryTree(root->right) ;

        return max ( curr_dm , max( left_dm , right_dm ) )  ;
    }
};