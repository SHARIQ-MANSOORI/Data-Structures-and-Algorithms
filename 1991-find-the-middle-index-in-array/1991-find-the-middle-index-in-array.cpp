class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {

        int n = nums.size();

        int lsum = 0;
        int rsum = 0;

        vector<int> left(n, 0);
        vector<int> right(n, 0);

        for (int i = 0; i < n; i++) {
            lsum += nums[i];
            left[i] = lsum;
        }

        for (int i = n - 1; i >= 0; i--) {

            rsum += nums[i];
            right[i] = rsum;
        }

        int idx = -1;

        for (int i = 0; i < n; i++) {
            if (left[i] == right[i]) {
                return i;
            }
        }

        return idx;
        
    }
};