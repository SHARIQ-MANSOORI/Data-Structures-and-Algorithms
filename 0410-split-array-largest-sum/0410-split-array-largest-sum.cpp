class Solution {
public:
    int fxn(vector<int>& nums, int mid){

        int n = nums.size();

        int tot = 1;
        int i = 0;
        int sum = 0;

        while(i < n){
            if(sum + nums[i] <= mid){
                sum += nums[i];
            }
            else{
                sum = 0;
                tot++;
                i--;
            }
            i++;
        }

        return tot;
    }
    int totSum(vector<int>& nums){
        int sum = 0;

        for(auto e:nums){
            sum += e;
        }
        return sum;
    }
    int splitArray(vector<int>& nums, int k) {

        int start = *max_element(nums.begin(),nums.end());
        int end = totSum(nums);

        int ans = -1;
        while(start <= end){

            int mid = start + (end-start)/2;

            int totpart = fxn(nums,mid);

            if(totpart <= k){
                ans = mid;
                end = mid-1;
            }
            else{

                start = mid+1;
            }
        }

        return ans;
        
    }
};