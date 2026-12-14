
class Solution {
public:

    void solve(vector<int> nums, vector<vector<int>>& ans, vector<int>& temp) {

        if (nums.size() == 0) {
            ans.push_back(temp);
            return;
        }

        vector<int> x1 = temp;
        vector<int> x2 = temp;

        // Pick
        x2.push_back(nums[0]);

        // Remove current element
        nums.erase(nums.begin());

        // Not Pick
        solve(nums, ans, x1);

        // Pick
        solve(nums, ans, x2);
    }

    vector<vector<int>> subsets(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> temp;

        solve(nums, ans, temp);

        return ans;
    }
};
