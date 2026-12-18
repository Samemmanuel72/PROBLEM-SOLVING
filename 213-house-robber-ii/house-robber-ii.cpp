class Solution {
public:
    int solve(int st , int end , vector<int>&dp, vector<int>&nums) {
        dp[st] = nums[st];
        if(end > st) {
            dp[st + 1] = max(dp[st] , nums[st + 1]);
        }
            for(int i = st + 2;i <= end;i++) {
                int take = dp[i - 2] + nums[i];
                int donttake = dp[i - 1];
                dp[i] = max(take, donttake);
            }
        
        return dp[end];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1)return nums[0];
        vector<int>dp(n);
        int case1 = solve(0 , n - 2 , dp , nums);
        vector<int>dp2(n);
        int case2 = solve(1 , n - 1, dp2 , nums);
        return max(case1 , case2);
    }
};