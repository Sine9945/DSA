class Solution {
public:
    int recFunc(vector<int>& nums, int i, vector<int>& dp) {
        int n = nums.size();

        if (i == n - 1) return 0;
        if (nums[i] == 0) return 1e9;

        if (dp[i] != -1) return dp[i];

        int ans = 1e9;

        for (int j = 1; j <= nums[i] && i + j < n; j++) {
            ans = min(ans, 1 + recFunc(nums, i + j, dp));
        }

        return dp[i] = ans;
    }

    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);

        return recFunc(nums, 0, dp);
    }
};