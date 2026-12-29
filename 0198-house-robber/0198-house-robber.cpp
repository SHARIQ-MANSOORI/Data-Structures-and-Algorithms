class Solution {
public:
    int fxn(int i  , vector<int>& nums , vector<int>& dp){

        if(i  == 0) return nums[0];
        if(i < 0) return 0;

        if(dp[i] != -1) return dp[i];

        int pick = nums[i] + fxn(i-2 , nums , dp);
        int notpick = 0 + fxn(i-1, nums , dp);
         
        return dp[i] = max(pick,notpick);
    }
    int rob(vector<int>& nums) {

        int n = nums.size();
    
        vector<int> dp(n+1,-1);
        int ans = fxn(n-1 , nums,dp);

        return ans;
        
    }
};