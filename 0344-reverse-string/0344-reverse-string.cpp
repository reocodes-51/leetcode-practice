class Solution {
public:
    void reverseString(vector<char>& s) {
        char temp ;
        int n = s.size() ;
        int st = 0 ;
        int end = n-1 ;
        while ( st < end ) {
            temp = s[st] ;
            s[st] = s[end] ;
            s[end] = temp ;
            st++;
            end--;
        }

    }
};