class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

        sort(nums1.begin() , nums1.end() ) ;
        sort( nums2.begin() , nums2.end() ) ;

        int n1 = nums1.size() ;
        int n2 = nums2.size() ;

        vector <int> ans ;

        unordered_map <int , int> hash1 ;
        unordered_map <int , int> hash2 ;

        for ( int i=0 ; i<n1 ; i++ ) {
            hash1[nums1[i]]++;
        }
        for ( int i=0 ; i<n2 ; i++ ) {
            hash2[nums2[i]]++;
        }

        for ( int i=0 ; i<= 1000 ; i++ ) {
            if ( hash1[i] && hash2[i] >= 1 ) {
                ans.push_back(i) ;
            }
        }
        return ans ;
    }
};