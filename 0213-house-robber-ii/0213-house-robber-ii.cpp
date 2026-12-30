class Solution {
public:
    int fxn(int i , vector<int>& nums , vector<int>& dp){

        if(i <= 0){
            if(i == 0) return nums[0];

            return 0;
        }
        if(dp[i] != -1) return dp[i];

        int pick = nums[i]+ fxn(i-2,nums , dp);
        int notPick = 0 + fxn(i-1,nums  , dp);


        return dp[i] = max(pick,notPick);
    }
    int rob(vector<int>& nums) {

        int n = nums.size();
        if(n == 1) return nums[0];

        vector<int > notFirst;
        vector<int > notLast;
        vector<int > dp1(n+1 , -1);
        vector<int > dp2(n+1 , -1);


        for(int i = 0 ; i < n ; i++){

            if(i != 0){
                notFirst.push_back(nums[i]);
            }

            if(i != n-1){
                notLast.push_back(nums[i]);
            }
        }


        int ans1 = fxn(notFirst.size()-1,notFirst , dp1);
        int ans2 = fxn(notLast.size()-1,notLast , dp2);
        return max(ans1,ans2);
        
    }
};