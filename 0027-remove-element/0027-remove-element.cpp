class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int left = 0 ;
        for ( int right = 0 ; right < nums.size() ; right++ ) {
            if ( nums[right] != val ) {
                swap ( nums[right] , nums[left] ) ;
                left++;
            }
        }
        return left ;
    }
};