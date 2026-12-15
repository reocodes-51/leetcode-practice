class Solution {
public:

    bool increase ( vector<int> &x ) {
        if (x.size() < 2) {
            return false;
        }
        for ( int i=0 ; i<x.size()-1 ; i++ ) {
            if ( x[i] > x[i+1] ) {
                return false ;
            }
        }
        return true ;
    }
    void solve ( vector <int> nums , vector <int> &temp , set <vector<int>>& ans ) {
        if ( nums.size() == 0 ) {
            ans.insert(temp) ;
            return;
        }
        vector<int> x1 = temp ;
        vector<int> x2 = temp ;
        x2.push_back(nums[0]) ;
        nums.erase(nums.begin()) ;
        solve ( nums,x1,ans ) ;
        solve ( nums,x2,ans ) ;
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        set <vector<int>> ans ;
        vector<int> temp ;
        vector <vector<int>> res ;
        solve ( nums , temp , ans ) ;
        for( auto x : ans ) {
            if ( increase(x) && x.size() >= 2 ) {
                res.push_back(x) ;
            }
        }
        return res ;
    }
};