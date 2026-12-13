class Solution {
public:
    string replaceDigits(string s) {
        for ( int i=1 ; i<s.size() ; i++ ) {
            if ( i%2 != 0 ) {
                int temp = int(s[i-1]-'a') + int(s[i]-'0') ;
                s[i] = char('a'+temp) ;
            }
        }
        return s ;
    }
};