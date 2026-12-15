class Solution {
public:
    void change ( int i , string s , vector <string> & ans ) {
        if ( i >= s.size() ) {
            ans.push_back(s) ;
            return ;
        }
        if ( s[i] >= 'a' && s[i] <= 'z' ) {
                string x1 = s ;
                string x2 = s ;
                x2[i]= x2[i]^32 ;
                change ( i+1,x1,ans) ;
                change ( i+1,x2,ans) ;
        }
        else if ( s[i] >= 'A' && s[i] <= 'Z' ) {
                string x1 = s ;
                string x2 = s ;
                x2[i]= x2[i]^32 ;
                change ( i+1,x1,ans) ;
                change ( i+1,x2,ans) ;
        }
        else {
            change ( i+1,s,ans) ;
        }
        
    }
    vector<string> letterCasePermutation(string s) {
        vector <string> ans ;
        change ( 0 , s , ans ) ;
        return ans ;
         
    }
};