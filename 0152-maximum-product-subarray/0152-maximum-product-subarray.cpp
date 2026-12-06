class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int n = nums.size();

        int lp = 1;
        int rp = 1;
        int maxi = INT_MIN;

        int i = 0;
        while (i < n) {

            if(lp == 0) lp = 1;
            if(rp == 0) rp = 1;

            lp *= nums[i];
            rp *= nums[n - i - 1];

            maxi = max(max(lp, rp), maxi);
            i++;
        }

        return maxi;
    }
};