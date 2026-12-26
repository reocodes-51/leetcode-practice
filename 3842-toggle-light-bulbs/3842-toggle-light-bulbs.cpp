class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans ;
        vector<int> hash ( 101,0) ;
        for ( int i=0 ; i<bulbs.size() ; i++ ) {
            hash[bulbs[i]]++;
        }
        for ( int i=0 ; i<101 ; i++ ) {
            if ( hash[i]%2 != 0 ) {
                ans.push_back(i) ;
            }
        }
        return ans ;
    }
};