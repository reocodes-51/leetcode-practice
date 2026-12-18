class Solution {
public:
    void solve ( vector<int> &nums , vector<int> &temp , set <vector<int>> &st , vector<bool> &used ) {
        if ( temp.size() == nums.size() ) {
            st.insert(temp) ;
            return ;
        }
        for ( int i=0 ; i<nums.size() ; i++ ) {
            if ( used[i] == false ) {
                temp.push_back(nums[i]) ;
                used[i] = true ;
                solve ( nums , temp , st , used ) ;
                temp.pop_back() ;
                used[i] = false ;
            }
        }

    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector <int> temp ;
        vector<vector<int>> ans ;
        vector <bool> used ( nums.size() , false ) ;
        set <vector<int>> st ;
        solve ( nums , temp , st , used ) ;
        for ( auto x : st ) {
            ans.push_back(x) ;
        }
        return ans ;
    }
};