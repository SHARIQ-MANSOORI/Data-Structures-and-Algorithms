class Solution {
public:
    long long fxn(int mid , vector<int>& nums){

        long long totalHours = 0;
        for(int i = 0 ; i < nums.size() ; i++){

            if(nums[i]%mid == 0){
                totalHours += (nums[i]/mid);
            }
            else{
                 totalHours += ((nums[i]/mid) + 1);
            }
        }

        return totalHours;
    }
    int maxEl(vector<int>& nums){
        int maxi = INT_MIN;

        for(auto el : nums){
            maxi = max(maxi , el);
        }

        return maxi;
    }
    int minEatingSpeed(vector<int>& nums, int h) {

        int start = 1;
        int end = maxEl(nums);


        while(start <= end){
            int mid = start + (end-start)/2;

            long long totalh = fxn(mid , nums);

            if(totalh <= h){
                end = mid-1;
            }
            else{
                start = mid+1;
            }
        }


        return start;
        
    }
};