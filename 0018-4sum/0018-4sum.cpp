class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {

        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        set<vector<int>> st;

        for (int i = 0; i < n; i++) {
           
            for (int j = i + 1; j < n; j++) {

                int k = j + 1;
                int l = n - 1;

                while (k < l) {

                    long long sum1 = nums[i] + nums[j] ;
                    long long sum2 = nums[k] + nums[l];

                    if ((sum1+sum2 ) < target) {
                        k++;
                    } else if ((sum1+sum2 ) > target) {
                        l--;
                    } else {

                        vector<int> temp = {nums[i], nums[j], nums[k], nums[l]};
                        st.insert(temp);
                        k++;
                        l--;

                    }
                }
            }
        }


        for(auto i : st){
            ans.push_back(i);
        }

        return ans;
    }
};