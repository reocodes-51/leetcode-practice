class Solution {
public:
    void dfs ( int st , vector<vector<int>> &rooms , vector<int>&key) {
        key[st] = 1 ;
        for ( int x : rooms[st] ) {
            if ( !key[x] ) {
                dfs(x,rooms,key);
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size() ;
        vector <int> key ( n , 0 ) ;
        dfs(0,rooms,key) ;
        for ( int i=0 ; i<n ; i++ ) {
            if ( key[i]==0) { 
                return false ;
            }
        }
        return true ;
    }
};