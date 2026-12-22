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
    int sum ( vector<int> x ) {
        int sm = 0 ;
        for ( int i=0 ; i<x.size() ; i++ ) {
            sm += x[i] ;
        }
        return sm ;
    }
    void solve ( TreeNode* root , vector<vector<int>>& ans , vector<int>& temp ) {
        if ( root == NULL ) {
            return ;
        }
        temp.push_back(root->val) ;
        if ( root->left == NULL && root->right==NULL ) {
            ans.push_back(temp) ;
        }
        solve(root->left,ans,temp) ;
        solve(root->right,ans,temp) ;
        temp.pop_back() ;   
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans ;
        vector<int> temp ;
        vector<vector<int>> res ;
        solve ( root,ans,temp) ;
        for ( int i=0 ; i<ans.size() ; i++ ) {
            if ( sum(ans[i]) == targetSum ) {
                res.push_back(ans[i]);
            }
        }
        return res ;
    }
};