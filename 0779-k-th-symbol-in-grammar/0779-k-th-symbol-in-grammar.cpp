class Solution {
public:
    int kthGrammar(int n, int k) {

    if (n == 1) {
        return 0;
    }

    int parentK = (k+1)/2 ;

    int parent = kthGrammar( n-1, parentK );

    if ( k%2 == 1) {
        return parent;
    }

    return parent ^ 1;
}
};