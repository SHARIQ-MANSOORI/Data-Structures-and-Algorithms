class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int n = nums.size();

        int maxLen = 0;
        int len = 0;
        int zero = 0;
        int l = 0;
        int r = 0;

        while(r < n){
            if(nums[r] == 0) zero++;

            while(zero > k){
                if(nums[l] == 0) zero--;
                l++;
            }

            if(zero <= k){
                len = (r-l+1);
                maxLen = max(maxLen , len);
            }

            r++;
        }

        // for (int i = 0; i < n; i++) {

        //     int len = 0;
        //     int zeroCount = 0;

        //     for (int j = i; j < n; j++) {

        //         if (nums[j] == 0)
        //             zeroCount++;

        //         if (zeroCount <= k) {
        //             len++;
        //             maxLen = max(len, maxLen);
        //         } else {

        //             break;
        //         }
        //     }
        // }

        return maxLen;
    }
};