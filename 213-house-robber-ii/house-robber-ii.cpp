class Solution {
public:

    int solve(vector<int>& nums,int i, int e,vector<vector<int>>&dp){

        if(i>=e){
            return 0;
        }
        if(dp[i][e] != -1){

            return dp[i][e];
        }

        int ans = INT_MIN;

        int opt = nums[i] + solve(nums, i+2,e,dp);

        int opt2 = 0 + solve(nums,i+1,e,dp);

        ans = max(opt, opt2);

        dp[i][e]  = ans;
        return ans;


    }


    int rob(vector<int>& nums) {

        int n = nums.size();

        int e = nums.size();

        if(nums.size() == 1){
            return nums[0];
        }

        int i = 0;

        vector<vector<int>>dp(n+10,vector<int>(n+10,-1));

        int opt = solve(nums, i , e-1,dp);

        int opt1 = solve(nums,i+1, e, dp);

        int ans = INT_MIN;

        ans = max(opt, opt1);

        if(ans == INT_MIN){
            return -1;
        }
        return ans;
        
    }
};