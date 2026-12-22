class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& nums) {

        sort(nums.begin() , nums.end());
        vector<vector<int>> ans;

        int i = 0;
        int n = nums.size();

        while(i < n){
            int first = nums[i][0];
            int second = nums[i][1];
           


            int j = i;
            while(j < n){

                int curr_f = nums[j][0];
                int curr_s = nums[j][1];

                if(second >= curr_f){
                    if(curr_s >= second){
                        second = curr_s;
                    }
                }
                else{
                        
                        break;
                    }
                j++;
            }

            ans.push_back({first,second});
            i  = j;
        }

        return ans;
        
    }
};