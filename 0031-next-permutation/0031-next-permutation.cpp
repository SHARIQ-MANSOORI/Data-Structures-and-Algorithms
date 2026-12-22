class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        int n = nums.size();
        int idx = -1; // break point idx

        // first - find the breakponit
        for(int i = n-2 ; i >= 0 ; i--){
            if(nums[i] < nums[i+1]){
                idx = i; // break point found
                break;
            }
        }

        // edgecase - if breakpoint is not present in entire array 
        if(idx == -1){
            reverse(nums.begin(),nums.end());
            return;
        }

        // second - swaps the breakpoint and i
        for(int i = n-1 ; i >= 0 ; i--){
            if(nums[i] > nums[idx]){
                swap(nums[i] , nums[idx]);
                break;

            }
        }


        // third -reverse the array from breakpoint +1 to end
        reverse(nums.begin()+idx+1 , nums.end());
        return;
        
    }
};