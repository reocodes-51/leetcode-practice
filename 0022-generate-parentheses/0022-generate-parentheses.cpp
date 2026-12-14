
class Solution {
public:

    void paran(int o, int c, int n, string s, vector<string>& ans) {
        if (o == n && c == n) {
            ans.push_back(s);
            return;
        }
        if (o < n) {
            paran(o + 1, c, n, s + '(', ans);
        }
        if (c < o) {
            paran(o, c + 1, n, s + ')', ans);
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        paran(0, 0, n, "", ans);
        return ans;
    }
};
