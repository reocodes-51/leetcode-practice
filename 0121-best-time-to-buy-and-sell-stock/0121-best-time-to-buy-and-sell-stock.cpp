class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxi = 0 ;
        int profit = 0 ;
        int n = prices.size() ;
        vector <int> mini(n , 0 ) ;
        mini[0] = prices[0] ;
        int mn = prices[0] ;
        
        for ( int i=1 ; i<n ; i++ ) {
            if ( prices[i] < mn ) {
                mn = prices[i] ;
            }
            mini[i] = min(prices[i],mn) ;
        }
        for ( int i=0 ; i<n ; i++ ) {
            profit = prices[i] - mini[i] ;
            maxi = max( profit , maxi ) ;
        }
        return maxi ;
    }
};