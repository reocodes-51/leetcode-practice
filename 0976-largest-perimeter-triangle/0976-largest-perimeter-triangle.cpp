class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        int per = 0 ;
        sort ( nums.begin() , nums.end() ) ;
        int n=nums.size() ;
        for ( int i=n-1 ; i>=2 ; i-- ) {
            if ( nums[i-1] + nums[i-2] > nums[i] ) {
                per = nums[i] + nums[i-1] + nums[i-2] ;
                break ;
            }
        }

        return per ;
    }
};