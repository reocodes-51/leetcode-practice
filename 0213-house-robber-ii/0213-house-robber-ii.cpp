class Solution {
public:
    int solve1(int i, vector<int>& nums, vector<int>& dp) {
        if (i < 1) return 0;
        if (dp[i] != -1) return dp[i];
        
        int rob = nums[i] + solve1(i - 2, nums, dp);
        int skip = solve1(i - 1, nums, dp);
        return dp[i] = max(rob, skip);
    }

    int solve2(int i, vector<int>& nums, vector<int>& dp) {
        if (i < 0) return 0;
        if (dp[i] != -1) return dp[i];
        
        int rob = nums[i] + solve2(i - 2, nums, dp);
        int skip = solve2(i - 1, nums, dp);
        return dp[i] = max(rob, skip);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];         

        vector<int> dp1(n, -1);              
        vector<int> dp2(n, -1);             

        return max(solve1(n - 1, nums, dp1), solve2(n - 2, nums, dp2));
    }
};