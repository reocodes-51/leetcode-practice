class Solution {
public:
    void solve(vector<int> nums, vector<int>& temp,
               vector<vector<int>>& ans) {
        if (nums.size() == 0) {
            ans.push_back(temp);
            return;
        }

        vector<int> x1 = temp;
        vector<int> x2 = temp;

        x2.push_back(nums[0]);
        nums.erase(nums.begin());

        solve(nums, x1, ans);
        solve(nums, x2, ans);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> temp;

        solve(nums, temp, ans);

        sort(ans.begin(), ans.end());

        vector<vector<int>> res;

        for (int i = 0; i < ans.size(); i++) {
            if (i == 0 || ans[i] != ans[i-1]) {
                res.push_back(ans[i]);
            }
        }

        return res;
    }
};