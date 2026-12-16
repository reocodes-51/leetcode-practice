
class Solution {
public:

    void solve(string digits, int index, string temp,
               vector<string>& ans, unordered_map<char, string>& mp) {

        if (index == digits.size()) {
            ans.push_back(temp);
            return;
        }

        string letters = mp[digits[index]];

        for (int i = 0; i < letters.size(); i++) {

            string x = temp;

            x.push_back(letters[i]);

            solve(digits, index + 1, x, ans, mp);
        }
    }

    vector<string> letterCombinations(string digits) {

        vector<string> ans;

        if (digits.size() == 0) {
            return ans;
        }

        unordered_map<char, string> mp = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };

        solve(digits, 0, "", ans, mp);

        return ans;
    }
};
