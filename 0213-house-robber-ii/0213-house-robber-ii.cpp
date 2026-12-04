class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return nums[0];

        vector<int> dp(n);

        // Case 1: Exclude the last house
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);

        for(int i = 2; i < n - 1; i++) {
            dp[i] = max(nums[i] + dp[i - 2], dp[i - 1]);
        }

        int maxMoney = dp[n - 2];

        // Case 2: Exclude the first house
        dp = vector<int>(n, 0);

        dp[1] = nums[1];

        if(n > 2) {
            dp[2] = max(nums[1], nums[2]);
        }

        for(int i = 3; i < n; i++) {
            dp[i] = max(nums[i] + dp[i - 2], dp[i - 1]);
        }

        return max(maxMoney, dp[n - 1]);
    }
};