class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        int n = edges.size() ;
        vector<vector<int>> adj(n+2) ;

        for ( auto edge : edges ) {
            int u = edge[0] ;
            int v = edge[1] ;
            adj[u].push_back(v) ;
            adj[v].push_back(u) ;
        }

        int s = 0 ;

        for ( int i=0 ; i<n+2 ; i++ ) {
            for ( int j=0 ; j<adj[i].size() ; j++ ) {
                if ( adj[i].size() > s ) {
                    s = i ;
                }
            }
        }
        
        return s ;

    }
};