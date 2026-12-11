class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {

        int row = arr.size();
        int col = arr[0].size();

        // finding the possible row using binary seach
        int start = 0;
        int end = row - 1;

        while (start <= end) {
            int mid = start + (end - start) / 2;

            if (arr[mid][col - 1] < target) {
                start = mid+1;
            } else {
                end = mid - 1;
            }
        }

        int possibleRow = start;
        if(possibleRow == row) return false;

        // applying binary seach on that possible row
        start = 0;
        end = col - 1;

        while (start <= end) {
            int mid = start + (end - start) / 2;

            if (arr[possibleRow][mid] == target) {
                return true;
            } else if (arr[possibleRow][mid] > target) {
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }

        return false;
    }
};