class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>> ans ;
        int n = matrix.size(); 
        vector<int> row ;
        for ( int i=0 ; i<n ; i++ ) {
            for ( int j=n-1 ; j>=0 ; j-- ) {
                row.push_back(matrix[j][i]);
            }
            ans.push_back(row) ;
            row.clear() ;
        }
        matrix = ans ;
    
    }
};