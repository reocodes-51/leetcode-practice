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
    vector<int> rightView ( TreeNode* root ) {

        queue <pair<TreeNode* , int>> q ;
        map <int,int> mp ;
        vector<int> ans ;

        if (root == NULL) {
            return ans;
        }

        q.push(make_pair(root,0)) ;

        while ( !q.empty() ) {
            pair <TreeNode*,int> curr = q.front() ;
            q.pop() ;
            TreeNode* currNode = curr.first ;
            int currVd = curr.second ;
            if ( mp.count(currVd) == 0 ) {
                mp[currVd] = currNode->val ;
            }
            if ( currNode->right != NULL ) {
                pair <TreeNode*,int> right = make_pair(currNode->right , currVd+1) ;
                q.push(right) ;
            }
            if ( currNode->left != NULL ) {
                pair <TreeNode*,int> left = make_pair(currNode->left , currVd+1) ;
                q.push(left) ;
            }
        }
        for ( auto it : mp ) {
            ans.push_back(it.second) ;
        }
        return ans ;
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans ;
        ans = rightView(root) ;
        return ans ;
    }
};