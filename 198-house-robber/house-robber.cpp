class Solution {
public:

    int solve(vector<int>& nums,int i, vector<int>& dp){

        if(i>= nums.size()){
            return 0;
        }

        if(dp[i] != -1){

            return dp[i];
        }

        int ans = INT_MIN;

        int opt = nums[i] + solve(nums, i+2,dp);

        int opt2 = 0 + solve(nums,i+1,dp);

        ans = max(opt, opt2);
        dp[i] = ans;
        return ans;


    }


    int rob(vector<int>& nums) {

        int n = nums.size();

        int i = 0;

        vector<int>dp(n,-1);

        int ans = solve(nums, i,dp);

        if(ans == INT_MIN){
            return -1;
        }
        return ans;
        
    }
};