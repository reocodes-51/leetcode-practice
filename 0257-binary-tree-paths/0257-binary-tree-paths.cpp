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
    string st ( vector <int> x ) {
        string s = "" ;
        for ( int i=0 ; i<x.size() ; i++ ) {
            s += to_string(x[i]);
            if ( i==x.size()-1 ) {
                continue;
            }
            else  {
               s+="->"; 
            }
        }
        return s ;
    }
    void solve ( TreeNode* root , vector<vector<int>>&ans , vector<int> &temp ) {
        if ( root == NULL ) {
            return ;
        }
        temp.push_back(root->val) ;
        if ( root->left == NULL && root->right == NULL ) {
            ans.push_back(temp) ;
        }
        solve(root->left,ans,temp) ;
        solve(root->right,ans,temp) ;
        temp.pop_back() ;
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<vector<int>> ans;
        vector<int> temp ;
        solve ( root , ans , temp ) ;
        vector<string> res ( ans.size() , "" ) ;
        for ( int i=0 ; i<ans.size() ; i++ ) {
            res[i] = st(ans[i]) ;
        }
        return res ;
    }
};