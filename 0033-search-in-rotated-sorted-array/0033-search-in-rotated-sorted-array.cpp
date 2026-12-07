class Solution {
public:
    int findpivot(vector<int>& nums) {
        int start = 0;
        int end = nums.size() - 1;

        while (start < end) {

            int mid = start + (end - start) / 2;

            if (nums[mid] >= nums[0]) {
                // lies on line 1
                start = mid + 1;
            } else {
                // lies on line 2
                end = mid;
            }
        }

        return start;
    }

    int binarysearch(vector<int>& nums, int start, int end, int target) {
        int n = nums.size();

        while (start <= end) {

            int mid = start + (end - start) / 2;

            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] > target) {
                end = mid - 1;
            }

            else {
                start = mid + 1;
            }
        }

        return -1;
    }
    int search(vector<int>& nums, int target) {

        if(nums.size() == 1){
            int ans;
            nums[0] == target ? ans =  0 : ans =  -1;
            return ans;
        }

        int pivot = findpivot(nums);
        if(nums[pivot] ==  target) return pivot;

        if (target >= nums[0]) {
            // lies on line 1
            return binarysearch(nums, 0, pivot - 1, target);
        } else {
            // lies on line 2
            return binarysearch(nums, pivot, nums.size() - 1, target);
        }

        return -1;
    }
};