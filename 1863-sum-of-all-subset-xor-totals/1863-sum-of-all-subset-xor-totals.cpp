class Solution {
public:
    int xorsum ( vector <int> &x ) {
        int sum = 0 ;
        for ( int i=0 ; i<x.size() ; i++ ) {
            sum ^= x[i] ;
        }
        return sum ;
    }
    void solve ( vector <int> nums , vector <int> &temp , vector <vector<int>>& ans ) {
        if ( nums.size() == 0 ) {
            ans.push_back(temp) ;
            return;
        }
        vector<int> x1 = temp ;
        vector<int> x2 = temp ;
        x2.push_back(nums[0]) ;
        nums.erase(nums.begin()) ;
        solve ( nums,x1,ans ) ;
        solve ( nums,x2,ans ) ;
    }
    int subsetXORSum(vector<int>& nums) {
        int sum = 0 ;
        vector <int> temp ;
        vector <vector <int>> ans ;
        solve ( nums,temp,ans) ;
        for ( int i=0 ; i<ans.size() ; i++ ) {
            sum += xorsum(ans[i]) ;
        }
        return sum ;
    }
};