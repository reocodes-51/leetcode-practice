class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        vector < vector < int > > ans ;
        vector <int> row ;
        if ( m*n != original.size() ) {
            return ans ;
        }
        int k = original.size() ;
        for ( int j=0 ; j<k ; j+=n ) {
            for ( int i=0 ; i<n ; i++ ) {
                row.push_back(original[i+j]);
            }
            ans.push_back(row) ;
            row.clear() ;
        }
        return ans ;
    }
};