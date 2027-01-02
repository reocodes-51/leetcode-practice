class Solution {
public:
    static int secondHighest(string& s) {
        unsigned mask=0;
        for(char c : s){
            if (isdigit(c)) mask|=1<<(c-'0');
        }
        if (mask==0) return -1;
        mask&=~(1<<(31-__builtin_clz(mask)));
        if (mask==0) return -1;
        return 31-__builtin_clz(mask);
    }
};