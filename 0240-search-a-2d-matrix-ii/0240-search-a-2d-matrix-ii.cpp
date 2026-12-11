class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {

        int n = arr.size(); // row size
        int m = arr[0].size(); // col size


        int row = 0;
        int col = m-1;

        while(row <= n-1 && col >= 0){

            if(arr[row][col] == target){
                return true;
            }
            else if(arr[row][col] > target){
                col--;
            }
            else{
                row++;
            }
        }



        return false;

        
    }
};